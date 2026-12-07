/*
 * XREFs of UpdateDpiMetricsCacheDPISERVERINFO
 * Callers:
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     xxxSetNCFonts
 * Callees:
 *     ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 *     GetDpiServerInfoForDpi
 */

void __fastcall UpdateDpiMetricsCacheDPISERVERINFO(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbx
  int v6; // edx
  __int64 v7; // rcx
  __int64 i; // rbx
  __int64 v9; // r8
  unsigned int j; // ebx
  __int64 UserSessionState; // rax

  v3 = 5304LL;
  v4 = 16LL;
  v5 = 5304LL;
  do
  {
    a1 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040);
    *(_DWORD *)(v5 + a1) = 0;
    v5 += 104LL;
    --v4;
  }
  while ( v4 );
  for ( i = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 37544); i; i = *(_QWORD *)(i + 384) )
  {
    GetDpiServerInfoForDpi(*(_WORD *)(i + 272));
  }
  for ( j = 2; j < 0x12; ++j )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v9) + 21040);
    if ( !*(_DWORD *)(v3 + v7) )
    {
      UserSessionState = W32GetUserSessionState(v7, v6, v9);
      ClearDpiServerInfo((struct HLFONT__ **)(*(_QWORD *)(UserSessionState + 21040) + 104 * (j + 49LL)));
    }
    v3 += 104LL;
  }
}
