/*
 * XREFs of MiComputePageCommitment
 * Callers:
 *     MiCommitVadGetCharges
 *     MiCopyPagesIntoEnclave
 *     MiLoadDataIntoVsmEnclave
 *     MiLoadSectionIntoVsmEnclave
 *     MiPerformVadSplitting
 *     MiProtectPrivateMemory
 *     MiSectionProtectGetCharges
 * Callees:
 *     KeShouldYieldProcessor
 *     MiGetNextPageTable
 *     MiGetPrototypePteDirect
 *     MiIsPrototypePteVadLookup
 *     MiIsPteDecommittedPage
 *     MiLocateCloneAddress
 *     MiLockWorkingSetShared
 *     MiReadPteShadow
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiComputePageCommitment(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  int v6; // ecx
  __int64 p_Blink; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r13
  int v10; // edi
  __int64 v11; // rsi
  __int64 v12; // rdx
  char v13; // r14
  __int64 NextPageTable; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // r14
  __int64 v17; // r9
  unsigned __int64 PteShadow; // rbx
  __int64 v19; // r8
  BOOL IsPteDecommittedPage; // r12d
  unsigned int v21; // r15d
  _QWORD *v22; // rdi
  unsigned __int64 PrototypePteDirect; // rax
  int v25; // eax
  int i; // edx
  int v27; // eax
  _QWORD *CloneAddress; // rax
  volatile _KAFFINITY_EX *ActiveProcessors; // [rsp+38h] [rbp-60h]
  _KPROCESS *Process; // [rsp+40h] [rbp-58h]
  unsigned __int64 v31; // [rsp+48h] [rbp-50h]
  char v32; // [rsp+A0h] [rbp+8h]
  int v33; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+18h]
  _QWORD *v35; // [rsp+B8h] [rbp+20h]

  v35 = a4;
  v33 = 0;
  v6 = *(_DWORD *)(a3 + 48);
  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  ActiveProcessors = Process[2].ActiveProcessors;
  v8 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (v6 & 0x80000) != 0 && (v6 & 0x400000) != 0 )
  {
    v10 = 2;
    v11 = ((__int64)(v9 - v8) >> 3) + 1;
  }
  else
  {
    v10 = 0;
    v11 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v13 = MiLockWorkingSetShared(p_Blink);
  v32 = v13;
LABEL_6:
  if ( v8 <= v9 )
  {
    NextPageTable = MiGetNextPageTable(v8, v9, v13, 0, &v33);
    v8 = NextPageTable;
    if ( NextPageTable )
    {
      v15 = 1LL;
      v16 = NextPageTable;
      if ( v33 )
      {
        for ( i = 0; i < v33; ++i )
        {
          v16 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v15 <<= 9;
        }
      }
      v17 = 8 * v15;
      v31 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v34 = 8 * v15;
      while ( 1 )
      {
        PteShadow = *(_QWORD *)v16;
        if ( v16 >= 0xFFFFF6FB7DBED000uLL && v16 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow(v16, *(_QWORD *)v16);
        }
        if ( !PteShadow )
        {
          goto LABEL_23;
        }
        IsPteDecommittedPage = MiIsPteDecommittedPage(PteShadow);
        v21 = v10 | 1;
        if ( !IsPteDecommittedPage )
        {
          v21 = v10 & 0xFFFFFFFE;
        }
        if ( (v10 & 2) != 0 )
        {
          if ( IsPteDecommittedPage )
          {
            v11 -= v19;
          }
        }
        else if ( !IsPteDecommittedPage )
        {
          v11 += v19;
        }
        v22 = v35;
        if ( v35 && ActiveProcessors[4].StaticBitmap[16] && !IsPteDecommittedPage )
        {
          if ( (PteShadow & 1) != 0 )
          {
            if ( *(__int64 *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) < 0
              && (*(__int64 *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF8LL) <= 0
               || (*(_QWORD *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) & 0x10000000000LL) != 0) )
            {
              PrototypePteDirect = *(_QWORD *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
LABEL_55:
              CloneAddress = MiLocateCloneAddress((__int64)Process, PrototypePteDirect);
              v17 = v34;
              if ( CloneAddress && ActiveProcessors[4].StaticBitmap[16] > CloneAddress[12] )
              {
                ++*v22;
              }
            }
          }
          else if ( (PteShadow & 0x400) != 0 )
          {
            LOBYTE(v27) = MiIsPrototypePteVadLookup(PteShadow);
            if ( !v27 )
            {
              LOBYTE(v25) = MiIsPrototypePteVadLookup(PteShadow);
              if ( v25 || (PteShadow & 0x800) == 0 )
              {
                PrototypePteDirect = MiGetPrototypePteDirect(PteShadow);
                goto LABEL_55;
              }
            }
          }
        }
        if ( !a5 || IsPteDecommittedPage )
        {
          v10 = v21;
        }
        else
        {
          v10 = v21;
          if ( *(_QWORD *)(*((_QWORD *)qword_140E2EF88
                           + ((*(_QWORD *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL))
                         + 256LL) != *a5 )
          {
            *a5 = 0LL;
          }
        }
LABEL_23:
        v8 += v17;
        v16 += 8LL;
        if ( (v16 & 0xFFF) == 0 || v8 > v9 )
        {
          p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
          MiUnlockPageTableInternal((__int64)&Process[2].ReadyListHead.Blink, v31);
          if ( MiWorkingSetIsContended((__int64)&Process[2].ReadyListHead.Blink, 0) || KeShouldYieldProcessor() )
          {
            LOBYTE(v12) = v32;
            MiUnlockWorkingSetShared(p_Blink, v12);
            v13 = MiLockWorkingSetShared(p_Blink);
            v32 = v13;
          }
          else
          {
            v13 = v32;
          }
          goto LABEL_6;
        }
      }
    }
  }
  LOBYTE(v12) = v13;
  MiUnlockWorkingSetShared(p_Blink, v12);
  return v11;
}
