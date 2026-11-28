/*
 * XREFs of ?GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DB360
 * Callers:
 *     ?GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180013B10 (-GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::GetRuntimeClassName(
        SystemSettings::NotificationsDataModel::CTrayIconList *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.NotificationsDataModel.CTrayIconList", 0x33u, a2);
}
