/*
 * XREFs of ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z
 */

__int64 __fastcall FindPerAppFromFallbackAppList(
        PCNZWCH lpString2,
        bool *a2,
        struct Windows::Data::Input::RadialControllerActions *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 v5; // r14
  PCNZWCH *v6; // rsi
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  v6 = (PCNZWCH *)&off_1804D8FE0;
  while ( v4 < 9 )
  {
    if ( CompareStringW(0x7Fu, 1u, *v6, -1, lpString2, -1) == 2 )
    {
      if ( LODWORD((&off_1804D8FE0)[3 * (int)v4 + 1]) )
      {
        do
        {
          v11 = *(_DWORD *)&(*(&off_1804D8FE0 + 3 * v5 + 1))[2 * v3];
          std::vector<int>::push_back((__int64)a3, &v11);
          ++v3;
        }
        while ( v3 < LODWORD((&off_1804D8FE0)[3 * v5 + 1]) );
      }
      *((_DWORD *)a3 + 7) = *((_DWORD *)&off_1804D8FE0 + 6 * (int)v4 + 5);
      *a2 = 1;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        1583,
        "_GetGlobalToolsFromSettingsWithDefault: fallback default found for appid=%ws",
        lpString2);
      return 0LL;
    }
    ++v4;
    ++v5;
    v6 += 3;
  }
  return 0LL;
}
