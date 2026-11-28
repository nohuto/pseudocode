/*
 * XREFs of TcpGetAllNcContextParameters @ 0x1C007A390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllNcContextParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rax
  unsigned int v3; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    v3 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v3;
  }
  if ( *(_DWORD *)(a1 + 24) == 16 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      if ( *(_DWORD *)(a1 + 64) >= 0x14u && *(_QWORD *)(a1 + 56) )
      {
        *(_DWORD *)(a1 + 64) = 20;
        return (unsigned int)NetioNcmGetAllNotificationChannelContextParameters(v2);
      }
      else
      {
        return (unsigned int)-1073741789;
      }
    }
  }
  return 3221225507LL;
}
