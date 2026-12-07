/*
 * XREFs of ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z
 * Callers:
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetComputerNameForUNCPathEx(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 **a4)
{
  unsigned __int64 v5; // rsi
  unsigned int v6; // ebx
  PWSTR v7; // rax
  __int64 v9; // rax
  PCWSTR ppszServer; // [rsp+20h] [rbp-28h] BYREF

  v5 = a3;
  ppszServer = 0LL;
  v6 = -2147024809;
  if ( PathIsUNCEx(a1, &ppszServer) )
  {
    v7 = StrChrW(ppszServer, 0x5Cu);
    if ( v7 )
    {
      v9 = (char *)v7 - (char *)ppszServer;
      if ( v9 )
      {
        return (unsigned int)StringCchCopyNW(a2, v5, (unsigned __int16 *)ppszServer, v9 >> 1);
      }
    }
    else if ( *ppszServer )
    {
      return (unsigned int)StringCchCopyW(a2, (unsigned int)v5, (unsigned __int16 *)ppszServer);
    }
  }
  return v6;
}
