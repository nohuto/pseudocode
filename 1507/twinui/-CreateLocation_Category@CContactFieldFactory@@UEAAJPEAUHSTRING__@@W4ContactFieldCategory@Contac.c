/*
 * XREFs of ?CreateLocation_Category@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAPEAUIContactLocationField@456@@Z @ 0x1803CCDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@@Details@WRL@Microsoft@@YAJPEAPEAUIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@22222@Z @ 0x1803CBD98 (--$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Wi.c)
 */

__int64 __fastcall CContactFieldFactory::CreateLocation_Category(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v5; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h] BYREF
  __int64 v10; // [rsp+88h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+90h] [rbp+20h] BYREF

  v11 = a3;
  v10 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = a2;
  return Microsoft::WRL::Details::MakeAndInitialize<CContactLocationField,Windows::ApplicationModel::Contacts::IContactLocationField,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &>(
           a4,
           &v11,
           &v9,
           &v8,
           &v7,
           &v6,
           &v5,
           &v10);
}
