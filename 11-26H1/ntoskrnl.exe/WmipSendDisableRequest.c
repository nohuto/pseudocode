/*
 * XREFs of WmipSendDisableRequest
 * Callers:
 *     WmipDisableCollectOrEvent
 * Callees:
 *     WmipDoDisableRequest
 */

__int64 __fastcall WmipSendDisableRequest(_DWORD *a1, char a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // r8d
  int v6; // eax

  if ( a2 )
  {
    v2 = a1[22];
    if ( !v2 )
    {
      return 0LL;
    }
    v3 = v2 - 1;
    v4 = 2;
    a1[22] = v3;
  }
  else
  {
    --a1[23];
    v4 = 4;
    v3 = a1[23];
  }
  if ( v3 )
  {
    return 0LL;
  }
  v6 = a1[4];
  if ( (v6 & v4) != 0 )
  {
    return 0LL;
  }
  a1[4] = v4 | v6;
  return WmipDoDisableRequest((__int64)a1, a2, v4);
}
