/*
 * XREFs of ?_InitializeAndUpfrontLoad@?$CSelectedContactsResult@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@AEAAJPEAUIObjectArray@@@Z @ 0x1803CA22C
 * Callers:
 *     _lambda_db47f5f7614ace09bef8b566dadb1e38_::operator() @ 0x1803BA4F4 (_lambda_db47f5f7614ace09bef8b566dadb1e38_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCSelectedContactsArray2@@V1@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSelectedContactsArray2@@@WRL@Microsoft@@@012@AEAPEAUIShellItemArray@@@Z @ 0x1803B2E0C (--$MakeAndInitialize@VCSelectedContactsArray2@@V1@AEAPEAUIShellItemArray@@@Details@_ea_1803B2E0C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedContactsResult<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>::_InitializeAndUpfrontLoad(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct IShellItemArray **))
{
  signed int v4; // ebx
  struct IShellItemArray *v6; // [rsp+48h] [rbp+10h] BYREF
  struct IShellItemArray *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( !a2 || *(_QWORD *)(a1 + 32) )
  {
    v4 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
    v4 = (**a2)(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v6);
  }
  if ( v4 >= 0 )
  {
    v7 = v6;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CSelectedContactsArray2,CSelectedContactsArray2,IShellItemArray * &>(
           (__int64 *)(a1 + 32),
           &v7);
    if ( v4 >= 0 )
      v4 = *(_QWORD *)(a1 + 32) == 0LL ? 0x8007000E : 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v4;
}
