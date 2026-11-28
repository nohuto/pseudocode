/*
 * XREFs of TcpSetAllWsdParameters @ 0x1C0119F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetAllWsdParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  int v3; // edx
  __int64 v5; // rcx

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 && (v2 = v1 - 2) != 0 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        return TcpWsdResetAllParameters();
      else
        return 3221225485LL;
    }
    else
    {
      return 3221225474LL;
    }
  }
  else if ( *(_DWORD *)(a1 + 40) >= 0x10u && (v5 = *(_QWORD *)(a1 + 32)) != 0 )
  {
    return TcpWsdSetAllParameters(v5);
  }
  else
  {
    return 3221225507LL;
  }
}
