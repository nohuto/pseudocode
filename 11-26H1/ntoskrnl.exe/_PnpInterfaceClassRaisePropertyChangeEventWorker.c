/*
 * XREFs of _PnpInterfaceClassRaisePropertyChangeEventWorker
 * Callers:
 *     _PnpObjectRaisePropertyChangeEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpNotifyDerivedKeys
 */

__int64 __fastcall PnpInterfaceClassRaisePropertyChangeEventWorker(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v9[9]; // [rsp+40h] [rbp-48h] BYREF

  v9[1] = a4;
  v9[0] = a3;
  v9[2] = a5;
  guard_dispatch_icall_no_overrides(a1, a2, 4LL);
  return PnpNotifyDerivedKeys(a1, a2, 4u, a5, (__int64)&off_1400105B0, 1u, (__int64)v9, a6);
}
