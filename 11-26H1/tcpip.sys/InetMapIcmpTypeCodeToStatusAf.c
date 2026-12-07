/*
 * XREFs of InetMapIcmpTypeCodeToStatusAf
 * Callers:
 *     UdpReceiveControlMessages
 * Callees:
 *     <none>
 */

__int64 __fastcall InetMapIcmpTypeCodeToStatusAf(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  int v4; // r8d

  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    if ( a2 != 3 )
    {
      if ( a2 == 11 )
      {
        return a3 != 0 ? -1073741251 : -1073700846;
      }
      return 3221226045LL;
    }
    if ( a3 )
    {
      v3 = a3 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          goto LABEL_6;
        }
        return 3221226046LL;
      }
      return 3221226045LL;
    }
    return 3221226044LL;
  }
  if ( a2 == 1 )
  {
    if ( a3 )
    {
      v4 = a3 - 3;
      if ( v4 )
      {
LABEL_6:
        if ( v4 == 1 )
        {
          return 3221226047LL;
        }
        return 3221226045LL;
      }
      return 3221226045LL;
    }
    return 3221226044LL;
  }
  if ( a2 == 4 )
  {
    if ( a3 == 1 )
    {
      return 3221226046LL;
    }
    return 3221226045LL;
  }
  if ( a2 != 3 || a3 )
  {
    return 3221226045LL;
  }
  return 3221266450LL;
}
