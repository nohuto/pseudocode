/*
 * XREFs of FlpDestroyClientInterface @ 0x1C0098698
 * Callers:
 *     FlpDeleteInterface @ 0x1C0094BC4 (FlpDeleteInterface.c)
 *     FlUnbindAdapter @ 0x1C0094F20 (FlUnbindAdapter.c)
 *     FlStatus @ 0x1C0096420 (FlStatus.c)
 *     FlBindAdapter @ 0x1C0096B50 (FlBindAdapter.c)
 *     FlPnpEvent @ 0x1C00976C0 (FlPnpEvent.c)
 *     FlpAddInterfaceComplete @ 0x1C0098178 (FlpAddInterfaceComplete.c)
 *     FlDeleteInterfaceComplete @ 0x1C00A7910 (FlDeleteInterfaceComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00B1334 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C00986DC (FlpDestroyInterface.c)
 */

void __fastcall FlpDestroyClientInterface(_QWORD *a1)
{
  volatile signed __int32 *v2; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx

  v2 = (volatile signed __int32 *)a1[5];
  if ( _InterlockedExchangeAdd(v2 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)v2);
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)a1[4];
  if ( v3 )
    ExFreeCacheAwareRundownProtection(v3);
  ExFreePoolWithTag(a1, 0);
}
