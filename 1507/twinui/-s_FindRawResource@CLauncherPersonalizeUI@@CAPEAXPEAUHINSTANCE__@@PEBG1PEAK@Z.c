/*
 * XREFs of ?s_FindRawResource@CLauncherPersonalizeUI@@CAPEAXPEAUHINSTANCE__@@PEBG1PEAK@Z @ 0x180459574
 * Callers:
 *     ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8 (-_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroup.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall CLauncherPersonalizeUI::s_FindRawResource(
        HINSTANCE hModule,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned int *a4)
{
  LPVOID v6; // rdi
  HRSRC Resource; // rax
  HRSRC v8; // rbp
  HGLOBAL v9; // rax

  if ( a4 )
    *a4 = 0;
  v6 = 0LL;
  Resource = FindResourceExW(hModule, L"PNG", a3, 0);
  v8 = Resource;
  if ( Resource )
  {
    v9 = LoadResource(hModule, Resource);
    if ( v9 )
    {
      v6 = LockResource(v9);
      if ( a4 )
        *a4 = SizeofResource(hModule, v8);
    }
  }
  return v6;
}
