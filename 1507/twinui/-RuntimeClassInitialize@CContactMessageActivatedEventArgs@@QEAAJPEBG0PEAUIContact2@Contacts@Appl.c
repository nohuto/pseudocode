/*
 * XREFs of ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x180576294
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1802337C0 (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1802339C0 (--$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 *     ??$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x180233A98 (--$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x180233B70 (--$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18022E904 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall CContactMessageActivatedEventArgs::RuntimeClassInitialize(
        CContactMessageActivatedEventArgs *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        IUnknown *a4)
{
  __int64 v6; // rdi
  int AgileReference; // edi
  IAgileReference *v8; // r14
  BOOL IsStringEmpty; // eax
  unsigned int v10; // ecx
  const unsigned __int16 *v12; // [rsp+58h] [rbp+10h] BYREF
  const unsigned __int16 *v13; // [rsp+60h] [rbp+18h] BYREF
  IAgileReference *ppAgileReference; // [rsp+68h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  if ( !a4 )
    goto LABEL_10;
  v6 = *((_QWORD *)this + 19);
  if ( v6 )
  {
    *((_QWORD *)this + 19) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                     a4,
                     &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v8 = ppAgileReference;
  }
  else
  {
    v8 = (IAgileReference *)*((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = ppAgileReference;
  }
  if ( v8 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
  }
  if ( AgileReference >= 0 )
  {
LABEL_10:
    AgileReference = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                       (CContactMessageActivatedEventArgs *)((char *)this + 160),
                       &v12);
    if ( AgileReference >= 0 )
    {
      if ( WindowsIsStringEmpty(*((HSTRING *)this + 20)) )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        AgileReference = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                           (CContactMessageActivatedEventArgs *)((char *)this + 168),
                           &v13);
        if ( AgileReference >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(*((HSTRING *)this + 21));
          v10 = AgileReference;
          if ( IsStringEmpty )
            return (unsigned int)-2147024809;
          return v10;
        }
      }
    }
  }
  return (unsigned int)AgileReference;
}
