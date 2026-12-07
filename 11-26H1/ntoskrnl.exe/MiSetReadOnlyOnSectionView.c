/*
 * XREFs of MiSetReadOnlyOnSectionView
 * Callers:
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiGetProtoPteAddress
 *     MiIsPrototypePteVadLookup
 *     MiLockWorkingSetShared
 *     MiMakePrototypePteVadLookup
 *     MiMakeSystemAddressValid
 *     MiPteHasShadow
 *     MiReleaseProcessorFlushList
 *     MiRevertValidPte
 *     MiSetProtectionOnTransitionPte
 *     MiSetWsleProtection
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdatePfnProtection
 *     MiVadPureReserve
 */

__int64 __fastcall MiSetReadOnlyOnSectionView(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // r13
  __int64 v8; // rsi
  ULONG_PTR v9; // r14
  __int64 v10; // rdi
  unsigned __int64 v11; // r15
  char v12; // al
  __int64 v13; // rdx
  unsigned __int16 v14; // r9
  unsigned int updated; // r12d
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  __int64 v19; // r13
  __int64 v20; // rdi
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  int v27; // edx
  __int64 *ProcessorFlushList; // rax
  BOOL v29; // eax
  _KPROCESS *v31; // rax
  char v32; // r9
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // rax
  __int64 v35; // rax
  _KPROCESS *v36; // rax
  unsigned __int64 v37; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v39; // rcx
  int v40; // eax
  int v41; // eax
  char v42; // [rsp+30h] [rbp-78h]
  unsigned int v43; // [rsp+34h] [rbp-74h]
  int v44; // [rsp+38h] [rbp-70h]
  __int64 v45; // [rsp+40h] [rbp-68h]
  unsigned __int64 v46; // [rsp+50h] [rbp-58h]
  __int64 v47; // [rsp+58h] [rbp-50h]
  __int64 v48[9]; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int64 v51; // [rsp+C0h] [rbp+18h]

  v7 = a2;
  if ( MiVadPureReserve(a2) )
  {
    return 3221225541LL;
  }
  v8 = 0LL;
  v44 = 0;
  v9 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = a1 + 1024;
  v11 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v45 = v10;
  v12 = MiLockWorkingSetShared(v10);
  v42 = v12;
  if ( v9 > v11 )
  {
    goto LABEL_31;
  }
  v13 = 4LL;
  v47 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v14 = 1;
  v43 = 4;
  updated = 1;
  v16 = 0LL;
  v51 = (((a3 & 0xFFFFFFFFFFFFLL) >> 18) & 0x3FFFFFFFFFF8LL) - 0x904C0000000LL;
  do
  {
    if ( (v9 & 0xFFF) == 0 || !v16 )
    {
      if ( v16 )
      {
        if ( v8 )
        {
          MiFlushTbList(v8);
          v8 = 0LL;
          MiReleaseProcessorFlushList();
        }
        MiUnlockPageTableInternal(v10, v16);
      }
      MiMakeSystemAddressValid(v9);
      v13 = v43;
      v16 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v14 = 1;
    }
    v17 = *(_QWORD *)v9;
    if ( *(_QWORD *)v9 )
    {
      if ( ((unsigned __int8)v17 & (unsigned __int8)v14) != 0 )
      {
        v18 = (v17 >> 12) & 0xFFFFFFFFFFLL;
        v19 = 48 * v18 - 0x220000000000LL;
        if ( (unsigned __int16)*(_DWORD *)(v19 + 32) <= v14 || (updated & 7) == 4 )
        {
          if ( *(__int64 *)(v19 + 40) >= 0 )
          {
            if ( ((*(_DWORD *)(v19 + 16) >> 5) & 0x1F) == (unsigned __int64)(unsigned int)v13 )
            {
              v7 = a2;
              updated = MiUpdatePfnProtection(a2, 48 * v18 - 0x220000000000LL, updated);
              goto LABEL_16;
            }
          }
          else
          {
            v20 = *(_QWORD *)(v19 + 8);
            v46 = (__int64)(v9 << 25) >> 16;
            if ( (v20 | 0x8000000000000000uLL) == MiGetProtoPteAddress(a2, v46 >> 12, 8, v48) )
            {
              v21 = (__int64)(v9 << 25) >> 16;
              v22 = ((v46 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
              v23 = *(_QWORD *)v22;
              v24 = 0xFFFFF6FB7DBED7F8uLL;
              if ( v22 >= 0xFFFFF6FB7DBED000uLL
                && v22 <= 0xFFFFF6FB7DBED7F8uLL
                && (v23 & 1) != 0
                && ((v23 & 0x20) == 0 || (v23 & 0x42) == 0) )
              {
                v36 = MiPteHasShadow();
                if ( v36 )
                {
                  KernelWaitTime = v36[2].KernelWaitTime;
                  if ( KernelWaitTime )
                  {
                    v39 = *(_QWORD *)(KernelWaitTime + 8 * ((v22 >> 3) & 0x1FF));
                    if ( (v39 & 0x20) != 0 )
                    {
                      v37 |= 0x20uLL;
                    }
                    v23 = v37 | 0x42;
                    if ( (v39 & 0x42) == 0 )
                    {
                      v23 = v37;
                    }
                  }
                }
              }
              v25 = *(_QWORD *)v22;
              v26 = v23 >> 60;
              if ( v22 >= 0xFFFFF6FB7DBED000uLL
                && v22 <= v24
                && (v25 & 1) != 0
                && ((v25 & 0x20) == 0 || (v25 & 0x42) == 0) )
              {
                v31 = MiPteHasShadow();
                if ( v31 )
                {
                  v34 = v31[2].KernelWaitTime;
                  if ( v34 )
                  {
                    v35 = *(_QWORD *)(v34 + 8 * ((v33 >> 3) & 0x1FF));
                    if ( (v35 & 0x20) != 0 )
                    {
                      v32 |= 0x20u;
                    }
                    LOBYTE(v25) = v32 | 0x42;
                    if ( (v35 & 0x42) == 0 )
                    {
                      LOBYTE(v25) = v32;
                    }
                  }
                }
              }
              v27 = v26 & 7;
              if ( v27 )
              {
                if ( (v25 & 0x18) == 8 )
                {
                  v27 |= 0x18u;
                }
                else if ( (v25 & 0x10) != 0 )
                {
                  v27 |= 8u;
                }
              }
              if ( v27 == v43 || !v27 && ((*(_DWORD *)(v19 + 16) >> 5) & 0x1F) == v43 )
              {
                MiSetWsleProtection(v43, v21, updated);
                v10 = v45;
                v7 = a2;
LABEL_16:
                if ( !v8 )
                {
                  ProcessorFlushList = MiGetProcessorFlushList();
                  v8 = (__int64)ProcessorFlushList;
                  *((_DWORD *)ProcessorFlushList + 4) = 0;
                  *((_DWORD *)ProcessorFlushList + 5) = 32;
                  *ProcessorFlushList = v10;
                  *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(a1 + 1208) & 0x40) != 0;
                  if ( (*(_DWORD *)(a1 + 1208) & 0xF) != 0 || (_KPROCESS *)a1 == KeGetCurrentThread()->ApcState.Process )
                  {
                    v29 = (*(_DWORD *)(a1 + 1208) & 0xF) == 0;
                  }
                  else
                  {
                    *((_DWORD *)ProcessorFlushList + 4) |= 9u;
                    v29 = 0;
                  }
                  *(_DWORD *)(v8 + 16) &= 0xFFFFFFDB;
                  *(_DWORD *)(v8 + 8) = v29;
                  *(_WORD *)(v8 + 25) = 0;
                  *(_DWORD *)(v8 + 28) = 0;
                  *(_QWORD *)(v8 + 32) = 0LL;
                  *(_QWORD *)(v8 + 40) = 0LL;
                }
                MiRevertValidPte(v7, v9, updated, v18, v8);
LABEL_22:
                v14 = 1;
LABEL_23:
                v13 = v43;
LABEL_24:
                v9 += 8LL;
                continue;
              }
            }
            v10 = v45;
          }
        }
        v7 = a2;
      }
      else if ( (v17 & 0x400) != 0 )
      {
        if ( (updated & 7) == 4 )
        {
          LOBYTE(v40) = MiIsPrototypePteVadLookup(*(_QWORD *)v9);
          if ( v40 )
          {
            *(_QWORD *)v9 = (32LL * updated) ^ (v17 ^ (32LL * updated)) & 0xFFFFFFFFFFFFFC1FuLL;
            goto LABEL_23;
          }
          *(_QWORD *)v9 = MiMakePrototypePteVadLookup(updated);
        }
      }
      else if ( (v17 & 0x800) != 0 )
      {
        v41 = MiSetProtectionOnTransitionPte(v7, v9, updated, (updated & 7) == 4);
        if ( !v41 )
        {
          goto LABEL_22;
        }
        if ( v41 == 2 )
        {
          v13 = v43;
          v14 = 1;
          continue;
        }
      }
      else if ( ((v17 >> 5) & 0x1F) == (unsigned int)v13 )
      {
        *(_QWORD *)v9 = (32LL * updated) ^ (v17 ^ (32LL * updated)) & 0xFFFFFFFFFFFFFC1FuLL;
        goto LABEL_24;
      }
    }
    if ( v16 != v51 )
    {
      if ( v8 )
      {
        MiFlushTbList(v8);
        v8 = 0LL;
        MiReleaseProcessorFlushList();
      }
      if ( v16 )
      {
        MiUnlockPageTableInternal(v10, v16);
        v16 = 0LL;
      }
    }
    v14 = 1;
    v44 = -1073741755;
    v13 = 1LL;
    v11 = v9 - 8;
    v9 = v47;
    v43 = 1;
    updated = 4;
  }
  while ( v9 <= v11 );
  if ( v8 )
  {
    MiFlushTbList(v8);
    MiReleaseProcessorFlushList();
  }
  if ( v16 )
  {
    MiUnlockPageTableInternal(v10, v16);
  }
  v12 = v42;
  LODWORD(v8) = v44;
LABEL_31:
  LOBYTE(v13) = v12;
  MiUnlockWorkingSetShared(v10, v13);
  return (unsigned int)v8;
}
