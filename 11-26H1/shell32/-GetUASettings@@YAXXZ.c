/*
 * XREFs of ?GetUASettings@@YAXXZ @ 0x18008AF58
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x18008B8EC (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z @ 0x18008A7D8 (-Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z.c)
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x18008B050 (-UAIsTrackingEnabledInRegistry@@YAHPEBG@Z.c)
 */

void GetUASettings(void)
{
  HKEY v0; // rax
  const unsigned __int16 *v1; // rdx
  const unsigned __int16 *const *v2; // r8
  unsigned int **v3; // r9
  HKEY v4; // rbx
  __int64 i; // rbx
  const WCHAR *v6; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v4 = v0;
  if ( v0 )
  {
    Reg_GetVals(v0, v1, v2, v3);
    if ( (g_dwSessTime & 0x80000000) != 0 )
      g_dwSessTime = 172800000;
    v7 = 0;
    SHRegGetBOOLWithREGSAM(v4, L"UserAssist\\Settings", L"TestLogEnabled", 0, &v7);
    byte_1807235D8 = v7 != 0;
    RegCloseKey(v4);
  }
  for ( i = 0LL; i != 9; ++i )
  {
    v6 = (const WCHAR *)*(&g_rgUALogInfo + 4 * i + 2);
    if ( v6 )
      *((_BYTE *)&g_rgUALogInfo + 32 * i + 8) = (unsigned int)UAIsTrackingEnabledInRegistry(v6) != 0;
  }
  g_fNoUA = UAIsTrackingEnabledInRegistry(L"Start_TrackEnabled") == 0;
}
