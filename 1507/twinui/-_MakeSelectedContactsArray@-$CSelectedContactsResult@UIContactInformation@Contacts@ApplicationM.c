/*
 * XREFs of ?_MakeSelectedContactsArray@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAUIShellItemArray@@@Z @ 0x1803CA2EC
 * Callers:
 *     ?_GetAndUnmarshal@?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@AEAAJPEAPEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803CA05C (-_GetAndUnmarshal@-$CSelectedContactsResult@U-$IVectorView@PEAVContactInformation@Contacts@Appli.c)
 *     ?_GetAndUnmarshal@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CA17C (-_GetAndUnmarshal@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ??$Make@VCSelectedContactsArray@@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSelectedContactsArray@@@12@AEAPEAUIShellItemArray@@@Z @ 0x1803B243C (--$Make@VCSelectedContactsArray@@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??4?$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803B9B64 (--4-$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C4E00 (-InternalRelease@-$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>::_MakeSelectedContactsArray(
        __int64 a1,
        struct IShellItemArray *a2)
{
  __int64 *v3; // rax
  CSelectedContactsArray *v5; // [rsp+30h] [rbp+8h] BYREF
  struct IShellItemArray *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = (__int64 *)Microsoft::WRL::Details::Make<CSelectedContactsArray,IShellItemArray * &>(&v5, &v6);
  Microsoft::WRL::ComPtr<CSelectedContactsArray>::operator=((__int64 *)(a1 + 24), v3);
  Microsoft::WRL::ComPtr<CSelectedContactsArray>::InternalRelease((__int64 *)&v5);
  return *(_QWORD *)(a1 + 24) == 0LL ? 0x8007000E : 0;
}
