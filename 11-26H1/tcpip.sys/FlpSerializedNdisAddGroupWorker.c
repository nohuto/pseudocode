/*
 * XREFs of FlpSerializedNdisAddGroupWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Fl8DeleteGroup
 *     FlpMulticastListSet
 */

__int64 __fastcall FlpSerializedNdisAddGroupWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // esi
  __int64 (__fastcall *v5)(__int128 *); // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 *v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 24);
  v7 = 0LL;
  v8 = 0LL;
  v4 = FlpMulticastListSet(a1);
  if ( v4 < 0 )
  {
    v9 = (__int64 *)v2;
    Fl8DeleteGroup(&v9);
  }
  else
  {
    *(_BYTE *)(v2 + 8) = 0;
  }
  v7 = *(_OWORD *)(a2 + 32);
  v5 = *(__int64 (__fastcall **)(__int128 *))(a2 + 48);
  LODWORD(v8) = v4;
  return v5(&v7);
}
