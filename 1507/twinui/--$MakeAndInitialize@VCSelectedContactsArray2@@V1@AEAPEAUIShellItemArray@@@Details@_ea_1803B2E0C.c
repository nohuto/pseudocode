/*
 * XREFs of ??$MakeAndInitialize@VCSelectedContactsArray2@@V1@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSelectedContactsArray2@@@WRL@Microsoft@@@012@AEAPEAUIShellItemArray@@@Z @ 0x1803B2E0C
 * Callers:
 *     ?_InitializeAndUpfrontLoad@?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@AEAAJPEAUIObjectArray@@@Z @ 0x1803CA22C (-_InitializeAndUpfrontLoad@-$CSelectedContactsResult@U-$IVector@PEAVContact@Contacts@Application.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCSelectedContactsArray2@@V1@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAVCSelectedContactsArray2@@AEAPEAUIShellItemArray@@@Z @ 0x1803B2D00 (--$MakeAndInitialize@VCSelectedContactsArray2@@V1@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSelectedContactsArray2,CSelectedContactsArray2,IShellItemArray * &>(
        __int64 *a1,
        struct IShellItemArray **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CSelectedContactsArray2,CSelectedContactsArray2,IShellItemArray * &>(
           (CSelectedContactsArray2 **)a1,
           a2);
}
