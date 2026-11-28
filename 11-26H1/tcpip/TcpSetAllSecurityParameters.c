/*
 * XREFs of TcpSetAllSecurityParameters @ 0x140161950
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppSetAllParameters @ 0x140168908 (TcpMppSetAllParameters.c)
 *     TcpSecuritySetAllParameters @ 0x1401691C4 (TcpSecuritySetAllParameters.c)
 */

__int64 __fastcall TcpSetAllSecurityParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 && (v2 = v1 - 2) != 0 )
  {
    v3 = (unsigned int)(v2 - 1);
    if ( (_DWORD)v3 )
    {
      if ( (_DWORD)v3 == 1 )
      {
        v7 = 1;
        v6 = 0x200000000LL;
        LOBYTE(v3) = 1;
        TcpMppSetAllParameters(&v6, v3);
        return 0LL;
      }
      else
      {
        return 3221225485LL;
      }
    }
    else
    {
      return 3221225474LL;
    }
  }
  else if ( *(_DWORD *)(a1 + 40) >= 0xCu && (v5 = *(_QWORD *)(a1 + 32)) != 0 )
  {
    return TcpSecuritySetAllParameters(v5, 0LL);
  }
  else
  {
    return 3221225507LL;
  }
}
