/*
 * XREFs of MiVerifyMirrorPacketPages
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall MiVerifyMirrorPacketPages(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = *(_DWORD *)(a1 + 8);
  v5 = a2 << 18;
  if ( v3 != 1 )
  {
    v5 = a2;
  }
  v6 = a3 << 18;
  v7 = v5 << 12;
  if ( v3 != 1 )
  {
    v6 = a3;
  }
  return guard_dispatch_icall_no_overrides(v7, v6 << 12, a3, a1);
}
