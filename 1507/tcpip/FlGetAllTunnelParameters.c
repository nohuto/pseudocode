/*
 * XREFs of FlGetAllTunnelParameters @ 0x1C00A6DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllTunnelParameters(__int64 a1)
{
  int v1; // eax
  _DWORD *v2; // rdx
  _BYTE *v3; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 < 0 )
    return 3221225485LL;
  if ( v1 > 1 )
  {
    if ( v1 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v2 = *(_DWORD **)(a1 + 56);
  if ( v2 )
  {
    *v2 = Fl6tTunnelReadOnlyDynamic;
    v2[1] = dword_1C01C75FC;
    *(_DWORD *)(a1 + 64) = 8;
  }
  v3 = *(_BYTE **)(a1 + 40);
  if ( v3 )
  {
    *v3 = TeredoTriggerClient;
    *(_DWORD *)(a1 + 48) = 1;
  }
  return 0LL;
}
