/*
 * XREFs of ?CreateInstantMessage_All@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@00PEAUIUriRuntimeClass@Foundation@6@PEAPEAUIContactInstantMessageField@456@@Z @ 0x1803CCC60
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@PEAU7@PEAU7@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@$$QEAPEAU8@3$$QEAPEAUIUriRuntimeClass@Foundation@6@@Z @ 0x1803CBC84 (--$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@Applica.c)
 */

__int64 CContactFieldFactory::CreateInstantMessage_All(__int64 a1, __int64 a2, unsigned int a3, ...)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+50h] [rbp+18h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 v8; // [rsp+60h] [rbp+28h] BYREF
  va_list va1; // [rsp+60h] [rbp+28h]
  __int64 v10; // [rsp+68h] [rbp+30h] BYREF
  va_list va2; // [rsp+68h] [rbp+30h]
  _QWORD *v12; // [rsp+70h] [rbp+38h]
  va_list va3; // [rsp+78h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v10 = va_arg(va3, _QWORD);
  v12 = va_arg(va3, _QWORD *);
  v5 = a3;
  v4 = a2;
  return Microsoft::WRL::Details::MakeAndInitialize<CContactInstantMessageField,Windows::ApplicationModel::Contacts::IContactInstantMessageField,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &,HSTRING__ *,HSTRING__ *,Windows::Foundation::IUriRuntimeClass *>(
           v12,
           &v5,
           &v4,
           (__int64 *)va,
           (__int64 *)va1,
           (__int64 *)va2);
}
