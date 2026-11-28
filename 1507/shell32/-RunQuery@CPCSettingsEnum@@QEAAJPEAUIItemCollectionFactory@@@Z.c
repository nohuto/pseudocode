/*
 * XREFs of ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x180247E48
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x180249AD0 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180248354 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x180591E58 (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::RunQuery(CPCSettingsEnum *this, IUnknown *punk)
{
  int PCSettingsResultsShape; // ebx
  struct IResultShape *v6; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v6);
  PCSettingsResultsShape = GetPCSettingsResultsShape(&v6);
  if ( PCSettingsResultsShape >= 0 )
  {
    IUnknown_SetSite(punk, *((IUnknown **)this + 4));
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 9);
    PCSettingsResultsShape = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, struct IResultShape *, _QWORD, const PROPERTYKEY *, GUID *, char *))punk->lpVtbl[1].QueryInterface)(
                               punk,
                               0LL,
                               0LL,
                               v6,
                               0LL,
                               &PKEY_Null,
                               &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                               (char *)this + 72);
    IUnknown_SetSite(punk, 0LL);
    if ( PCSettingsResultsShape >= 0 )
    {
      *((_DWORD *)this + 12) = GetTickCount();
      PCSettingsResultsShape = CPCSettingsEnum::_EnsureCollection(this);
    }
  }
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v6);
  return (unsigned int)PCSettingsResultsShape;
}
