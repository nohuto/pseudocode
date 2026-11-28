/*
 * XREFs of ?CreateField_Custom@CContactFieldFactory@@UEAAJPEAUHSTRING__@@0W4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@456@PEAPEAUIContactField@456@@Z @ 0x1803CCBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@345@AEAPEAU6@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@456@1@Z @ 0x1803D1F18 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHS.c)
 */

__int64 __fastcall CContactFieldFactory::CreateField_Custom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        _QWORD *a6)
{
  _QWORD *v6; // rcx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v6 = a6;
  *a6 = 0LL;
  if ( a4 == 4 )
    return Microsoft::WRL::Details::MakeAndInitialize<CContactField,Windows::ApplicationModel::Contacts::IContactField,HSTRING__ * &,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &>(
             v6,
             &v8,
             &a5,
             &v9);
  else
    return 2147942487LL;
}
