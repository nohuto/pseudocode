/*
 * XREFs of MiFreeVadRange
 * Callers:
 *     MiFreeVirtualMemory
 *     MmStoreAllocateVirtualMemory
 *     MmStoreFreeVirtualMemory
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocateVad
 *     MiCanDeleteEnclave
 *     MiConfirmQuotaAmount
 *     MiConfirmQuotaProcess
 *     MiDeletePartialVad
 *     MiDeleteVad
 *     MiLocateLockedVadEvent
 *     MiLockNestedVad
 *     MiPrepareVadDelete
 *     MiUnlockNestedVad
 *     PerfInfoLogVirtualFree
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 */

__int64 __fastcall MiFreeVadRange(
        ULONG_PTR a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter4,
        int a6,
        char *P)
{
  char *v8; // rdx
  __int64 result; // rax
  ULONG_PTR v13; // rbp
  char *v14; // rbx
  __int64 v15; // r15
  unsigned __int64 v16; // rdi
  unsigned __int64 i; // rcx
  char v18; // dl
  int v19; // esi
  _BYTE *v20; // r14
  int v21; // r12d
  __int64 v22; // r8
  int v23; // [rsp+60h] [rbp+8h] BYREF

  v8 = P;
  v23 = 0;
  if ( P )
  {
    *(_QWORD *)P = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x880000) != 0x880000 )
  {
    goto LABEL_45;
  }
  if ( a3 != (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) )
  {
    return 3221225496LL;
  }
  v22 = *(unsigned int *)(a1 + 28);
  if ( a4 != (v22 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) )
  {
    return 3221225496LL;
  }
  result = MiCanDeleteEnclave(a1, v8, v22);
  if ( (int)result >= 0 )
  {
LABEL_45:
    result = MiPrepareVadDelete(a1, a2, a3, a4, &v23);
    if ( (int)result >= 0 )
    {
      v13 = BugCheckParameter4;
      v14 = 0LL;
      v15 = a3 << 12;
      v16 = (a4 << 12) | 0xFFF;
      P = 0LL;
      if ( !v23 )
      {
        if ( a6 )
        {
          for ( i = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL; i; i = *(_QWORD *)i )
          {
            if ( *(char *)(i + 8) < 0 )
            {
              break;
            }
          }
          v14 = *(char **)(i + 24);
          *(_QWORD *)(i + 24) = 0LL;
          MiLockNestedVad((__int64)v14);
          *((_DWORD *)v14 + 6) = a3;
          v14[32] = BYTE4(a3);
          *((_DWORD *)v14 + 7) = v16 >> 12;
          v14[33] = v16 >> 44;
        }
        MiDeleteVad(a1, (ULONG_PTR)v14, 0x40000000);
LABEL_17:
        if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
        {
          PerfInfoLogVirtualFree(v15, v16 - v15 + 1, v13, 0x8000);
        }
        return 0LL;
      }
      if ( (*(_DWORD *)(BugCheckParameter4 + 500) & 0x20) != 0 )
      {
        return 3221225738LL;
      }
      if ( MiLocateLockedVadEvent(a1, 2u) )
      {
        return 3221225541LL;
      }
      if ( a6 )
      {
        result = MiAllocateVad((__int64 *)&P, v13, a3 << 12, v16, v18);
        if ( (int)result < 0 )
        {
          return result;
        }
        v14 = P;
        v20 = P + 68;
        if ( P != (char *)-68LL )
        {
          MiConfirmQuotaProcess(P + 68, v13);
          MiConfirmQuotaAmount(v20, 0LL);
        }
        v21 = PsChargeProcessNonPagedPoolQuota(v13, 0x48uLL);
        if ( v21 < 0 )
        {
          ExFreePoolWithTag(v14, 0);
          return (unsigned int)v21;
        }
        if ( v20 )
        {
          *v20 = *v20 & 0xF | 0x40;
        }
        MiLockNestedVad((__int64)v14);
      }
      v19 = MiDeletePartialVad(a1, v15, v16, v23, (ULONG_PTR)v14);
      if ( v19 >= 0 )
      {
        goto LABEL_17;
      }
      if ( v14 )
      {
        MiUnlockNestedVad((__int64)v14);
        if ( v14 != (char *)-68LL )
        {
          MiConfirmQuotaProcess(v14 + 68, v13);
          MiConfirmQuotaAmount(v14 + 68, 0x48uLL);
        }
        PsReturnProcessNonPagedPoolQuota(v13, 0x48uLL);
        if ( v14 != (char *)-68LL )
        {
          v14[68] = 0;
        }
        ExFreePoolWithTag(v14, 0);
      }
      return (unsigned int)v19;
    }
  }
  return result;
}
