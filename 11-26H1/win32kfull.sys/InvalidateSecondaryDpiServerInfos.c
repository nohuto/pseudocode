/*
 * XREFs of InvalidateSecondaryDpiServerInfos
 * Callers:
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     xxxSetNCFonts
 * Callees:
 *     ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 */

void __fastcall InvalidateSecondaryDpiServerInfos(struct HLFONT__ **a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi

  v3 = 5304LL;
  v4 = 16LL;
  do
  {
    a1 = (struct HLFONT__ **)(v3 + *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 21040));
    if ( *(_DWORD *)a1 )
    {
      ClearDpiServerInfo(a1);
    }
    v3 += 104LL;
    --v4;
  }
  while ( v4 );
}
