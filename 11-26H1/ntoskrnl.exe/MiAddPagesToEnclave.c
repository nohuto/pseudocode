/*
 * XREFs of MiAddPagesToEnclave
 * Callers:
 *     MiCommitEnclavePages
 * Callees:
 *     KeAddEnclavePage
 *     KeShouldYieldProcessor
 *     MiGetPageForEnclave
 *     MiInitializeEnclavePfn
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPageTableLockIsContended
 *     MiReadPteShadow
 *     MiReserveEnclavePages
 *     MiReturnEnclavePage
 *     MiReturnReservedEnclavePages
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     MiWriteEnclavePte
 */

__int64 __fastcall MiAddPagesToEnclave(__int64 a1, unsigned __int64 a2, ULONG_PTR a3, ULONG_PTR a4, int a5)
{
  ULONG_PTR v5; // rdi
  unsigned __int64 v6; // r15
  __int64 v8; // rsi
  _KPROCESS *Process; // rbp
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 result; // rax
  _KPROCESS *v13; // rbp
  int v14; // r9d
  void *v15; // rcx
  int v16; // r13d
  char v17; // cl
  char v18; // dl
  unsigned __int64 v19; // rbx
  __int64 v20; // r12
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 PageForEnclave; // r13
  unsigned __int64 v25; // r12
  int v26; // r15d
  _QWORD *v27; // r12
  __int64 v28; // rax
  unsigned __int64 ValidPte; // rax
  char v30; // [rsp+30h] [rbp-78h]
  int v31; // [rsp+34h] [rbp-74h] BYREF
  int v32; // [rsp+38h] [rbp-70h]
  unsigned int v33; // [rsp+3Ch] [rbp-6Ch]
  __int64 v34; // [rsp+40h] [rbp-68h]
  __int64 v35; // [rsp+48h] [rbp-60h]
  __int64 v36; // [rsp+50h] [rbp-58h]
  __int64 v37; // [rsp+58h] [rbp-50h]
  KIRQL v38; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v39; // [rsp+B8h] [rbp+10h]

  v39 = a2;
  v31 = 0;
  v5 = a3;
  v6 = a2;
  if ( (*(_DWORD *)(a1 + 72) & 2) != 0 && (*(_DWORD *)(a1 + 80) & 1) == 0 )
  {
    return 3221225496LL;
  }
  v8 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v10 = *((_QWORD *)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink));
  v11 = *(_QWORD *)(a1 + 120);
  v35 = v10;
  if ( a2 <= v11 || (v8 = a2 - v11, result = MiReserveEnclavePages(a1, v10, a2 - v11), (int)result >= 0) )
  {
    v13 = (_KPROCESS *)((char *)Process + 1024);
    v14 = *(_DWORD *)(a1 + 72);
    v15 = 0LL;
    v16 = 4;
    if ( (v14 & 2) == 0 )
    {
      v15 = qword_140E363E0;
    }
    v36 = (__int64)v15;
    v17 = (a5 & 4) != 0 ? 51 : 49;
    if ( (a5 & 2) != 0 )
    {
      v17 = (a5 & 4) != 0 ? 55 : 53;
    }
    if ( (v14 & 2) == 0 )
    {
      v16 = a5;
    }
    v18 = v17 | 0x40;
    if ( (v14 & 2) == 0 )
    {
      v18 = v17;
    }
    v32 = v16;
    v30 = v18;
    v19 = 0LL;
    v37 = (__int64)(*(_QWORD *)(a1 + 88) << 25) >> 16;
    v20 = (__int64)(v5 << 25) >> 16;
    v34 = v20;
    v38 = MiLockWorkingSetShared(v13);
    v33 = v16 | 0x80000000;
    while ( 1 )
    {
      if ( v5 > a4 )
      {
        if ( v19 )
        {
          MiUnlockPageTableInternal((__int64)v13, v19);
        }
        v26 = 0;
LABEL_32:
        LOBYTE(v21) = v38;
        MiUnlockWorkingSetShared((__int64)v13, v21);
        if ( v8 )
        {
          MiReturnReservedEnclavePages(a1, v8);
        }
        return (unsigned int)v26;
      }
      if ( (v5 & 0x78) != 0 || v5 == a3 )
      {
        break;
      }
      if ( MiWorkingSetIsContended((__int64)v13, 0) || KeShouldYieldProcessor() )
      {
LABEL_47:
        if ( v19 )
        {
          MiUnlockPageTableInternal((__int64)v13, v19);
        }
        LOBYTE(v21) = v38;
        MiUnlockWorkingSetShared((__int64)v13, v21);
        MiLockWorkingSetShared(v13);
        goto LABEL_16;
      }
      if ( v19 )
      {
        if ( (unsigned int)MiPageTableLockIsContended((__int64)v13, v19) )
        {
          goto LABEL_47;
        }
LABEL_45:
        if ( (v5 & 0xFFF) != 0 )
        {
          goto LABEL_17;
        }
        MiUnlockPageTableInternal((__int64)v13, v19);
      }
LABEL_16:
      v19 = (((v5 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v5, (*(_DWORD *)(a1 + 48) >> 10) & 0x7F, v38, 0);
LABEL_17:
      v22 = *(_QWORD *)v5;
      if ( v5 >= 0xFFFFF6FB7DBED000uLL && v5 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        LOBYTE(v22) = MiReadPteShadow(v5, *(_QWORD *)v5);
      }
      if ( (v22 & 1) == 0 )
      {
        v23 = v8 - 1;
        if ( v8 != v6 )
        {
          v23 = v8;
        }
        v8 = v23;
        PageForEnclave = MiGetPageForEnclave(a1, v35);
        v25 = MiMapPageInHyperSpaceWorker(PageForEnclave, 0LL, 0x80000000);
        v26 = KeAddEnclavePage(v37, v36, v25, v34, v30, &v31);
        v27 = (_QWORD *)((((v25 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
        *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
        v28 = 1LL;
        do
        {
          *v27++ = 0LL;
          --v28;
        }
        while ( v28 );
        if ( v26 < 0 )
        {
          MiReturnEnclavePage(PageForEnclave);
          if ( v26 == -1073740657 )
          {
            v26 = -1073741823;
          }
          if ( v19 )
          {
            MiUnlockPageTableInternal((__int64)v13, v19);
          }
          goto LABEL_32;
        }
        v6 = --v39;
        MiInitializeEnclavePfn(PageForEnclave, v5, v32, 1);
        ValidPte = MiMakeValidPte(v5, PageForEnclave, v33);
        MiWriteEnclavePte(v5, ValidPte, a1, 0, 0);
        v20 = v34;
      }
      v5 += 8LL;
      v20 += 4096LL;
      v34 = v20;
    }
    if ( !v19 )
    {
      goto LABEL_16;
    }
    goto LABEL_45;
  }
  return result;
}
