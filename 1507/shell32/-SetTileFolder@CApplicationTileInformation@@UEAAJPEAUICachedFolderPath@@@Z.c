/*
 * XREFs of ?SetTileFolder@CApplicationTileInformation@@UEAAJPEAUICachedFolderPath@@@Z @ 0x180025480
 * Callers:
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x18002927C (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x18002A5F8 (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UICachedFolderPath@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002A6F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UICachedFolderPath@@VNil@Details@WRL@Microsoft@@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::SetTileFolder(
        CApplicationTileInformation *this,
        __int64 (__fastcall ***a2)(struct ICachedFolderPath *, GUID *, char *))
{
  char *v2; // rdi
  __int64 (__fastcall *v4)(struct ICachedFolderPath *, GUID *, char *); // rsi

  v2 = (char *)this + 40;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((char *)this + 40);
  v4 = **a2;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICachedFolderPath,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICachedFolderPath,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             a2,
             &GUID_2ef842cd_fe37_4920_bbd1_bb42043db1e4,
             v2);
  else
    return v4((struct ICachedFolderPath *)a2, &GUID_2ef842cd_fe37_4920_bbd1_bb42043db1e4, v2);
}
