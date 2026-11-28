/*
 * XREFs of ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180152BB0
 * Callers:
 *     ?GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800145D0 (-GetRuntimeClassName@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenStatusAppList::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenStatusAppList", 0x36u, a2);
}
