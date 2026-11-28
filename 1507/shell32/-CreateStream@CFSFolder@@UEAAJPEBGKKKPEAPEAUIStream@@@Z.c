/*
 * XREFs of ?CreateStream@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x1803F3570
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x1804023B0 (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 *     ?_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z @ 0x1804056D8 (-_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z.c)
 */

__int64 __fastcall CFSFolder::CreateStream(
        CFSFolder *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        struct IStream **a6)
{
  CFSFolder *v6; // rsi
  int Stream; // ebx
  unsigned int v9; // r9d
  unsigned __int16 dwItem1[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = (CFSFolder *)((char *)this - 80);
  Stream = CFSFolder::_OpenCreateStream((CFSFolder *)((char *)this - 80), a2, a3, a6, 1);
  if ( Stream >= 0 )
  {
    Stream = CFSFolder::_GetPathForItemName(v6, a2, dwItem1, v9);
    if ( Stream >= 0 )
      SHChangeNotify(2, 5u, dwItem1, 0LL);
  }
  return (unsigned int)Stream;
}
