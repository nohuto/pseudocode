/*
 * XREFs of ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z
 * Callers:
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z
 *     ?_GetTitleW@CQuickLinks@@EEAAJPEAGK@Z
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 */

void __fastcall CQuickLinks::_GetLocalizedLinksFolder(CQuickLinks *this, unsigned __int16 *a2, unsigned int a3)
{
  if ( (int)SHRegGetStringEx(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Internet Explorer\\Toolbar",
              L"LinksFolderName",
              2u,
              a2,
              a3) < 0
    && (int)SHRegGetStringEx(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion",
              L"LinkFolderName",
              2u,
              a2,
              a3) < 0 )
  {
    LoadStringW(g_hinst, 0x3061u, a2, a3);
  }
}
