/*
 * XREFs of ?CreateLocation_Default@CContactFieldFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIContactLocationField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CCE20
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@@Details@WRL@Microsoft@@YAJPEAPEAUIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@22222@Z @ 0x1803CBD98 (--$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Wi.c)
 */

__int64 __fastcall CContactFieldFactory::CreateLocation_Default(
        CContactFieldFactory *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::IContactLocationField **a3)
{
  __int64 v4; // [rsp+40h] [rbp-30h] BYREF
  __int64 v5; // [rsp+48h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp-20h] BYREF
  __int64 v7; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v8[2]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+88h] [rbp+18h] BYREF
  __int64 v10; // [rsp+98h] [rbp+28h] BYREF

  v8[0] = a2;
  v10 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v9 = 0;
  return Microsoft::WRL::Details::MakeAndInitialize<CContactLocationField,Windows::ApplicationModel::Contacts::IContactLocationField,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &>(
           a3,
           &v9,
           v8,
           &v7,
           &v6,
           &v5,
           &v4,
           &v10);
}
