/*
 * XREFs of AlpcpExposeViewAttributeInSenderContext
 * Callers:
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpExposeAttributesInSenderContext
 * Callees:
 *     __security_check_cookie
 *     AlpcpCreateView
 *     AlpcpDeleteView
 *     AlpcpDereferenceBlobEx
 *     AlpcpDestroyBlob
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpRestoreWriteAccess
 *     AlpcpUnlockBlob
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmSecureVirtualMemoryAgainstWrites
 *     MmUnsecureVirtualMemory
 */

__int64 __fastcall AlpcpExposeViewAttributeInSenderContext(char *SiloContext, __int64 a2)
{
  ULONG_PTR v2; // rbx
  int v4; // r12d
  ULONG_PTR v6; // rsi
  ULONG_PTR *v7; // r15
  ULONG_PTR i; // rcx
  ULONG_PTR v9; // rdi
  ULONG_PTR *v10; // r15
  __int64 v11; // rax
  ULONG_PTR v12; // rax
  signed __int64 v13; // rax
  bool v14; // cc
  ULONG_PTR BugCheckParameter4; // rax
  __int64 v17; // rax
  ULONG_PTR v18; // [rsp+30h] [rbp-40h] BYREF
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a2 + 144);
  memset(&ApcState, 0, sizeof(ApcState));
  v4 = 0;
  v6 = *(_QWORD *)(v2 + 16);
  AlpcpLockForCachedReferenceBlob(v6);
  v7 = (ULONG_PTR *)(v6 + 56);
  while ( 1 )
  {
    for ( i = *v7; ; i = *(_QWORD *)i )
    {
      if ( (ULONG_PTR *)i == v7 )
      {
        v9 = 0LL;
        v18 = 0LL;
        goto LABEL_8;
      }
      if ( *(char **)(i + 24) == SiloContext )
      {
        break;
      }
    }
    v18 = i;
    v9 = i;
    if ( !i || AlpcpReferenceBlob(i) > 0 )
    {
      break;
    }
    AlpcpUnlockBlob(v6);
    AlpcpLockForCachedReferenceBlob(v6);
  }
LABEL_8:
  if ( (*(_DWORD *)(v6 + 48) & 1) == 0 )
  {
    if ( v9 )
    {
      goto LABEL_16;
    }
    goto LABEL_27;
  }
  if ( v9 == *(_QWORD *)(v6 + 80) )
  {
LABEL_17:
    v12 = v18;
    *(_QWORD *)(a2 + 144) = v18;
    ++*(_DWORD *)(v12 + 76);
    goto LABEL_18;
  }
  v10 = (ULONG_PTR *)(v6 + 72);
  if ( v9 && v9 == *v10 )
  {
    if ( (*(_DWORD *)(v2 + 72) & 8) == 0 )
    {
      v17 = MmSecureVirtualMemoryAgainstWrites(*(_KPROCESS **)(v2 + 32), *(_QWORD *)(v2 + 40), *(_QWORD *)(v2 + 48));
      if ( !v17 )
      {
        if ( *(_QWORD *)(v9 + 64) )
        {
          KeStackAttachProcess(*(PRKPROCESS *)(v9 + 32), &ApcState);
          MmUnsecureVirtualMemory(*(HANDLE *)(v9 + 64));
          KiUnstackDetachProcess((__int64)&ApcState, 0);
          *(_QWORD *)(v9 + 64) = 0LL;
        }
        *(_DWORD *)(v9 + 72) |= 1u;
        AlpcpDereferenceBlobEx(v9, 1);
        *(_DWORD *)(v6 + 48) &= ~1u;
        *v10 = 0LL;
        *(_QWORD *)(v6 + 80) = 0LL;
        goto LABEL_17;
      }
      *(_QWORD *)(v2 + 64) = v17;
    }
    *(_DWORD *)(v2 + 72) &= ~1u;
    AlpcpReferenceBlob(v2);
    if ( *(_QWORD *)(v9 + 64) )
    {
      KeStackAttachProcess(*(PRKPROCESS *)(v9 + 32), &ApcState);
      MmUnsecureVirtualMemory(*(HANDLE *)(v9 + 64));
      KiUnstackDetachProcess((__int64)&ApcState, 0);
      *(_QWORD *)(v9 + 64) = 0LL;
    }
    *(_DWORD *)(v9 + 72) |= 1u;
    *v10 = v2;
    *(_QWORD *)(v6 + 80) = v9;
    AlpcpDereferenceBlobEx(v9, 1);
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(v2 + 72) & 8) != 0 )
  {
    goto LABEL_14;
  }
  v11 = MmSecureVirtualMemoryAgainstWrites(*(_KPROCESS **)(v2 + 32), *(_QWORD *)(v2 + 40), *(_QWORD *)(v2 + 48));
  if ( !v11 )
  {
    *(_DWORD *)(v6 + 48) &= ~1u;
    *(_QWORD *)(v6 + 72) = 0LL;
    *(_QWORD *)(v6 + 80) = 0LL;
LABEL_27:
    v4 = AlpcpCreateView(v6, SiloContext, &v18);
    if ( v4 < 0 )
    {
      goto LABEL_34;
    }
LABEL_16:
    *(_DWORD *)(a2 + 40) |= 0x8000u;
    goto LABEL_17;
  }
  *(_QWORD *)(v2 + 64) = v11;
LABEL_14:
  *(_DWORD *)(v2 + 72) &= ~1u;
  AlpcpReferenceBlob(v2);
  *v10 = v2;
  *(_QWORD *)(v6 + 80) = 0LL;
  if ( v9 )
  {
    *(_QWORD *)(v6 + 80) = v9;
    goto LABEL_17;
  }
  v4 = AlpcpCreateView(v6, SiloContext, &v18);
  if ( v4 >= 0 )
  {
    goto LABEL_16;
  }
  AlpcpRestoreWriteAccess(v2);
  AlpcpDereferenceBlobEx(v2, 1);
LABEL_34:
  *(_QWORD *)(a2 + 144) = 0LL;
LABEL_18:
  --*(_DWORD *)(v2 + 76);
  if ( (*(_DWORD *)(v2 + 72) & 2) != 0 )
  {
    AlpcpDeleteView(v2);
    *(_DWORD *)(v2 + 72) &= ~2u;
  }
  AlpcpUnlockBlob(v6);
  v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 - 24), 0xFFFFFFFFFFFFFFFFuLL);
  v14 = v13 <= 1;
  BugCheckParameter4 = v13 - 1;
  if ( v14 )
  {
    if ( BugCheckParameter4 )
    {
      KeBugCheckEx(0x18u, 0LL, v2, 0x21uLL, BugCheckParameter4);
    }
    AlpcpDestroyBlob(v2, 0);
  }
  return (unsigned int)v4;
}
