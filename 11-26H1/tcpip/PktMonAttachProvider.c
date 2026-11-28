/*
 * XREFs of PktMonAttachProvider @ 0x1401BC420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v6; // ebx
  PVOID ProviderBindingContext; // [rsp+50h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a3 + 32);
  ProviderBindingContext = 0LL;
  if ( v3 && *(_WORD *)(v3 + 4) != 1 || *((_QWORD *)&xmmword_140231D30 + 1) )
  {
    v6 = -1073741127;
    goto LABEL_4;
  }
  if ( RunRefCacheAware )
  {
    ExReInitializeRundownProtectionCacheAware(RunRefCacheAware);
  }
  else
  {
    RunRefCacheAware = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72644D50u);
    if ( !RunRefCacheAware )
    {
      v6 = -1073741801;
      goto LABEL_4;
    }
  }
  v6 = NmrClientAttachProvider(
         NmrBindingHandle,
         ClientBindingContext,
         &PktMonClientDispatch,
         &ProviderBindingContext,
         (const void **)&xmmword_140231D30 + 1);
  if ( !v6 )
  {
    KeWaitForSingleObject(&PktMonCompMutex, Executive, 0, 0, 0LL);
    *(_QWORD *)&xmmword_140231D30 = ProviderBindingContext;
    ((void (*)(void))qword_140231D18)();
    KeReleaseMutex(&PktMonCompMutex, 0);
    return v6;
  }
LABEL_4:
  if ( RunRefCacheAware )
  {
    ExFreeCacheAwareRundownProtection(RunRefCacheAware);
    RunRefCacheAware = 0LL;
  }
  return v6;
}
