/*
 * XREFs of FlpDestroyClientInterface @ 0x14014DC24
 * Callers:
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 * Callees:
 *     PktMonClientComponentUnregister @ 0x1400CE7E8 (PktMonClientComponentUnregister.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlpUninitializeFlsServiceChains @ 0x14013140C (FlpUninitializeFlsServiceChains.c)
 */

void __fastcall FlpDestroyClientInterface(__int64 P)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  FlpUninitializeFlsServiceChains(P);
  if ( *(_BYTE *)(P + 80) )
    *(_QWORD *)(*(_QWORD *)(P + 72) + 288LL) = 0LL;
  FlpDereferenceInterface(*(volatile signed __int32 **)(P + 72));
  v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(P + 56);
  if ( v2 )
    ExFreeCacheAwareRundownProtection(v2);
  PktMonClientComponentUnregister((_QWORD *)(P + 152));
  ExFreePoolWithTag((PVOID)P, 0);
}
