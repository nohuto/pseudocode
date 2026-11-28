/*
 * XREFs of FlpSerializedNdisAddGroupWorker @ 0x1C0097650
 * Callers:
 *     <none>
 * Callees:
 *     Fl8DeleteGroup @ 0x1C0079620 (Fl8DeleteGroup.c)
 *     FlpMulticastListSet @ 0x1C0097AE0 (FlpMulticastListSet.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlpSerializedNdisAddGroupWorker(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rdi
  int v5; // esi
  __int64 (__fastcall *v6)(__int64 *); // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 *v11; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0LL;
  v3 = a2[3];
  v9 = 0LL;
  v10 = 0LL;
  v5 = FlpMulticastListSet(a1, a2, a3);
  if ( v5 < 0 )
  {
    v11 = (__int64 *)v3;
    Fl8DeleteGroup(&v11);
  }
  else
  {
    *(_BYTE *)(v3 + 8) = 0;
  }
  v8 = a2[4];
  v9 = a2[5];
  v6 = (__int64 (__fastcall *)(__int64 *))a2[6];
  LODWORD(v10) = v5;
  return v6(&v8);
}
