/*
 * XREFs of FlpSerializedNdisAddGroupWorker @ 0x140104FA0
 * Callers:
 *     <none>
 * Callees:
 *     FlpMulticastListSet @ 0x140105020 (FlpMulticastListSet.c)
 *     Fl8DeleteGroup @ 0x1401052B0 (Fl8DeleteGroup.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpSerializedNdisAddGroupWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v5; // esi
  __int64 (__fastcall *v6)(__int128 *); // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 24);
  v8 = 0LL;
  v9 = 0LL;
  v5 = FlpMulticastListSet(a1, a2, a3);
  if ( v5 < 0 )
  {
    v10 = v3;
    Fl8DeleteGroup(&v10);
  }
  else
  {
    *(_BYTE *)(v3 + 8) = 0;
  }
  v8 = *(_OWORD *)(a2 + 32);
  v6 = *(__int64 (__fastcall **)(__int128 *))(a2 + 48);
  LODWORD(v9) = v5;
  return v6(&v8);
}
