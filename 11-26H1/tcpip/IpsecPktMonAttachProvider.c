/*
 * XREFs of IpsecPktMonAttachProvider @ 0x14019E8A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpsecPktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext)
{
  unsigned int v4; // ebx
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( *((_QWORD *)&xmmword_140231560 + 1) )
  {
    v4 = -1073741127;
    goto LABEL_3;
  }
  if ( qword_140231538 )
  {
    ExReInitializeRundownProtectionCacheAware(qword_140231538);
  }
  else
  {
    qword_140231538 = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72644D50u);
    if ( !qword_140231538 )
    {
      v4 = -1073741801;
      goto LABEL_3;
    }
  }
  v4 = NmrClientAttachProvider(
         NmrBindingHandle,
         ClientBindingContext,
         &IpsecPktMonClientDispatch,
         &ProviderBindingContext,
         (const void **)&xmmword_140231560 + 1);
  if ( !v4 )
  {
    KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
    *(_QWORD *)&xmmword_140231560 = ProviderBindingContext;
    ((void (*)(void))qword_140231548)();
    KeReleaseMutex(&IpsecPktMonCompMutex, 0);
    return v4;
  }
LABEL_3:
  if ( qword_140231538 )
  {
    ExFreeCacheAwareRundownProtection(qword_140231538);
    qword_140231538 = 0LL;
  }
  return v4;
}
