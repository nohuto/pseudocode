/*
 * XREFs of PnpCallDriverEntry
 * Callers:
 *     IopLoadDriver
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PnpDisableWatchdog
 *     PnpEnableWatchdog
 */

__int64 __fastcall PnpCallDriverEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  char *v5; // rsi
  unsigned int v6; // ebx
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-18h]

  CurrentThread = 0LL;
  v8[1] = a1;
  v8[0] = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  CurrentThread = KeGetCurrentThread();
  v5 = PnpEnableWatchdog(5, (__int64)v8, (const UNICODE_STRING *)(v4 + 24));
  v6 = guard_dispatch_icall_no_overrides(a1, a2);
  if ( v5 )
  {
    PnpDisableWatchdog((__int64)v5);
  }
  return v6;
}
