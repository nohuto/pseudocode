/*
 * XREFs of AlpcpPrepareViewForDelivery
 * Callers:
 *     AlpcpCaptureViewAttributeInternal
 * Callees:
 *     __security_check_cookie
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpUnlockBlob
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmSecureVirtualMemoryAgainstWrites
 *     MmUnsecureVirtualMemory
 */

__int64 __fastcall AlpcpPrepareViewForDelivery(ULONG_PTR BugCheckParameter2, char a2, char a3)
{
  ULONG_PTR v3; // rdi
  ULONG_PTR v7; // rbp
  int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // esi
  __int64 *v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rax
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(BugCheckParameter2 + 16);
  memset(&ApcState, 0, sizeof(ApcState));
  v7 = 0LL;
  AlpcpLockForCachedReferenceBlob(v3);
  v8 = *(_DWORD *)(v3 + 48);
  if ( (v8 & 1) == 0 )
  {
    if ( !a2 )
    {
      goto LABEL_10;
    }
    if ( *(_DWORD *)(BugCheckParameter2 + 76) )
    {
      goto LABEL_10;
    }
    v9 = *(_DWORD *)(v3 + 52);
    if ( v9 > 2 )
    {
      goto LABEL_10;
    }
    if ( v9 != 1 )
    {
      v12 = *(__int64 **)(v3 + 56);
      if ( v12 != (__int64 *)BugCheckParameter2 )
      {
        v12 = (__int64 *)(v3 + 56);
      }
      v13 = *v12;
      if ( (*(_DWORD *)(BugCheckParameter2 + 72) & 8) == 0 )
      {
        v14 = MmSecureVirtualMemoryAgainstWrites(
                *(_KPROCESS **)(BugCheckParameter2 + 32),
                *(_QWORD *)(BugCheckParameter2 + 40),
                *(_QWORD *)(BugCheckParameter2 + 48));
        if ( !v14 )
        {
          goto LABEL_10;
        }
        *(_QWORD *)(BugCheckParameter2 + 64) = v14;
      }
      *(_DWORD *)(BugCheckParameter2 + 72) &= ~1u;
      AlpcpReferenceBlob(BugCheckParameter2);
      *(_DWORD *)(v3 + 48) |= 1u;
      *(_QWORD *)(v3 + 72) = BugCheckParameter2;
      *(_QWORD *)(v3 + 80) = v13;
      goto LABEL_10;
    }
    *(_QWORD *)(v3 + 80) = BugCheckParameter2;
    *(_DWORD *)(v3 + 48) = v8 | 1;
LABEL_10:
    ++*(_DWORD *)(BugCheckParameter2 + 76);
    v10 = 0;
    goto LABEL_11;
  }
  if ( BugCheckParameter2 == *(_QWORD *)(v3 + 80) )
  {
    if ( !a2 )
    {
      v7 = *(_QWORD *)(v3 + 72);
      if ( v7 )
      {
        if ( *(_QWORD *)(v7 + 64) )
        {
          KeStackAttachProcess(*(PRKPROCESS *)(v7 + 32), &ApcState);
          MmUnsecureVirtualMemory(*(HANDLE *)(v7 + 64));
          KiUnstackDetachProcess((__int64)&ApcState, 0);
          *(_QWORD *)(v7 + 64) = 0LL;
        }
        *(_DWORD *)(v7 + 72) |= 1u;
        *(_QWORD *)(v3 + 72) = 0LL;
      }
      *(_DWORD *)(v3 + 48) &= ~1u;
      *(_QWORD *)(v3 + 80) = 0LL;
      goto LABEL_10;
    }
    if ( !*(_DWORD *)(BugCheckParameter2 + 76) )
    {
      goto LABEL_10;
    }
  }
  v10 = -1073741790;
LABEL_11:
  *(_DWORD *)(BugCheckParameter2 + 72) ^= ((unsigned __int8)*(_DWORD *)(BugCheckParameter2 + 72) ^ (unsigned __int8)(2 * a3)) & 2;
  AlpcpUnlockBlob(v3);
  if ( v7 )
  {
    AlpcpDereferenceBlobEx(v7, 1);
  }
  return v10;
}
