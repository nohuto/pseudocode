/*
 * XREFs of ?GetDetailsOfImpl@@YAJPEBUCOLUMN_INFO@@IPEAUHINSTANCE__@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803DE984
 * Callers:
 *     ?GetDetailsOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803DE950 (-GetDetailsOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803E84D0 (-GetDetailsOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803FF6A0 (-GetDetailsOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1804003C0 (-GetDetailsOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CCommonPlaceFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180428740 (-GetDetailsOf@CCommonPlaceFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18044CE50 (-GetDetailsOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180459A70 (-GetDetailsOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDetailsOfImpl(
        const struct COLUMN_INFO *a1,
        unsigned int a2,
        HINSTANCE a3,
        struct IShellFolder2 *a4,
        struct _SHELLDETAILS *a5,
        unsigned int a6,
        struct _SHELLDETAILS *a7)
{
  if ( a5 )
    return DetailsOfFromDetailsEx(a4, (const struct _ITEMID_CHILD *)a5, a6, a7);
  else
    return SHGetDetailsOfInfo(g_hinst, a1, a2, a6, a7);
}
