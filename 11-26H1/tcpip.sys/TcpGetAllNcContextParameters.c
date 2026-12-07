/*
 * XREFs of TcpGetAllNcContextParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllNcContextParameters(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rax

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
    {
      return 3221225474LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else if ( *(_DWORD *)(a1 + 24) == 16
         && (v2 = *(_QWORD *)(a1 + 16)) != 0
         && *(_DWORD *)(a1 + 64) >= 0x18u
         && *(_QWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 64) = 24;
    return NetioNcmGetAllNotificationChannelContextParameters(v2);
  }
  else
  {
    return 3221225507LL;
  }
}
