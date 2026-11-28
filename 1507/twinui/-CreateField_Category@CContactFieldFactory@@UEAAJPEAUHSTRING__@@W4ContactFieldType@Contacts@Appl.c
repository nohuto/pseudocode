/*
 * XREFs of ?CreateField_Category@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@456@PEAPEAUIContactField@456@@Z @ 0x1803CCBA0
 * Callers:
 *     ?CreateField_Default@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldType@Contacts@ApplicationModel@Windows@@PEAPEAUIContactField@456@@Z @ 0x1803CCC40 (-CreateField_Default@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldType@Contacts@Appli.c)
 * Callees:
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@345@AEAW4ContactFieldCategory@345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@456@AEAW4ContactFieldCategory@456@$$QEAPEAUHSTRING__@@@Z @ 0x1803D1E28 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4Cont.c)
 */

__int64 __fastcall CContactFieldFactory::CreateField_Category(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        _QWORD *a5)
{
  _QWORD *v5; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = a4;
  v8 = a3;
  v7 = a2;
  v5 = a5;
  *a5 = 0LL;
  if ( a3 <= 1 )
    return Microsoft::WRL::Details::MakeAndInitialize<CContactField,Windows::ApplicationModel::Contacts::IContactField,enum Windows::ApplicationModel::Contacts::ContactFieldType &,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ *>(
             v5,
             &v8,
             &v9,
             &v7);
  else
    return 2147942487LL;
}
