/*
 * XREFs of UpdateDpiMetricsCacheDPISERVERINFO
 * Callers:
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     xxxSetNCFonts
 * Callees:
 *     ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 *     GetDpiServerInfoForDpi
 */

void __fastcall UpdateDpiMetricsCacheDPISERVERINFO(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 i; // rbx
  unsigned int j; // ebx
  __int64 UserSessionState; // rax

  v2 = 5304LL;
  v3 = 16LL;
  v4 = 5304LL;
  do
  {
    a1 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040);
    *(_DWORD *)(v4 + a1) = 0;
    v4 += 104LL;
    --v3;
  }
  while ( v3 );
  for ( i = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37544); i; i = *(_QWORD *)(i + 384) )
  {
    GetDpiServerInfoForDpi(*(_WORD *)(i + 272), v5);
  }
  for ( j = 2; j < 0x12; ++j )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040);
    if ( !*(_DWORD *)(v2 + v6) )
    {
      UserSessionState = W32GetUserSessionState(v6, v5);
      ClearDpiServerInfo((struct HLFONT__ **)(*(_QWORD *)(UserSessionState + 21040) + 104 * (j + 49LL)));
    }
    v2 += 104LL;
  }
}
