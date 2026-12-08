/*
 * XREFs of KiBalanceSetManagerDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     KeSetEvent
 *     KiCustomAccessRoutine6
 *     memset_0
 */

LONG __fastcall KiBalanceSetManagerDeferredRoutine(__int64 a1, _KEVENT *a2, __int64 a3, unsigned __int64 a4)
{
  _DWORD v9[26]; // [rsp+0h] [rbp-1E8h] BYREF
  _BYTE v10[31]; // [rsp+70h] [rbp-178h] BYREF
  __int64 v11; // [rsp+8Fh] [rbp-159h]
  __int64 v12; // [rsp+A7h] [rbp-141h]
  __int64 v13; // [rsp+C7h] [rbp-121h]
  _DWORD *v14; // [rsp+1A8h] [rbp-40h]

  v14 = v9;
  memset_0(v10, 0, 0x5FuLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v9[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v13 = a3;
    v12 = __ROL8__(a2, a3);
    v11 = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine6((unsigned int *)a2);
  }
  return KeSetEvent(a2, 10, 0);
}
