/*
 * XREFs of ?CreateInstantMessage_Default@CContactFieldFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CCD00
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@PEAU7@PEAU7@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@$$QEAPEAU8@3$$QEAPEAUIUriRuntimeClass@Foundation@6@@Z @ 0x1803CBC84 (--$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@Applica.c)
 */

__int64 __fastcall CContactFieldFactory::CreateInstantMessage_Default(
        CContactFieldFactory *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::IContactInstantMessageField **a3)
{
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF
  HSTRING v6[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v6[0] = a2;
  v8 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v7 = 0;
  return Microsoft::WRL::Details::MakeAndInitialize<CContactInstantMessageField,Windows::ApplicationModel::Contacts::IContactInstantMessageField,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &,HSTRING__ *,HSTRING__ *,Windows::Foundation::IUriRuntimeClass *>(
           a3,
           &v7,
           v6,
           &v5,
           &v4,
           &v8);
}
