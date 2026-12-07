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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD v12[26]; // [rsp+0h] [rbp-1E8h] BYREF
  _BYTE v13[31]; // [rsp+70h] [rbp-178h] BYREF
  __int64 v14; // [rsp+8Fh] [rbp-159h]
  __int64 v15; // [rsp+A7h] [rbp-141h]
  __int64 v16; // [rsp+C7h] [rbp-121h]
  _DWORD *v17; // [rsp+1A8h] [rbp-40h]

  v17 = v12;
  memset_0(v13, 0, 0x5FuLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v12[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v16 = a3;
    v15 = __ROL8__(a2, a3);
    v14 = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine6((unsigned int *)a2, v8, v9, v10);
  }
  return KeSetEvent(a2, 10, 0);
}
