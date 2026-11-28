/*
 * XREFs of ??1?$WlanSmartPtr@G@DataModel@SystemSettings@@QEAA@XZ @ 0x180087D68
 * Callers:
 *     _SystemSettings::DataModel::CWifiProfileHelper::_ProfileAccessCheck_::_1_::dtor$2 @ 0x180094FC9 (_SystemSettings--DataModel--CWifiProfileHelper--_ProfileAccessCheck_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CWifiProfileHelper::_RefreshCachedInterfaceList_::_1_::dtor$3 @ 0x1800963AA (_SystemSettings--DataModel--CWifiProfileHelper--_RefreshCachedInterfaceList_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CWifiProfileHelper::_RefreshProfilesForInterface_::_1_::dtor$2 @ 0x180096794 (_SystemSettings--DataModel--CWifiProfileHelper--_RefreshProfilesForInterface_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::WlanSmartPtr<unsigned short>::~WlanSmartPtr<unsigned short>(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    WlanFreeMemory(v1);
}
