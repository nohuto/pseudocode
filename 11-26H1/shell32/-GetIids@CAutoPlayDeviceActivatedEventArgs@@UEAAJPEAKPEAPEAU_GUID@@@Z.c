/*
 * XREFs of ?GetIids@CAutoPlayDeviceActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180421E90
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@UIActivatedEventArgs@567@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180421F10 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivatedE.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180421184 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIW_ea_180421184.c)
 */

__int64 __fastcall CAutoPlayDeviceActivatedEventArgs::GetIids(
        CAutoPlayDeviceActivatedEventArgs *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  GUID *v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  struct _GUID *v8; // r8
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  v5 = (GUID *)CoTaskMemAlloc(0x30uLL);
  if ( !v5 )
    return 2147942414LL;
  v9 = 1;
  *v5 = GUID_cd50b9a9_ce10_44d2_8234_c355a073ef33;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::IActivatedEventArgs,Microsoft::WRL::FtmBase>::FillArrayWithIid(
    v6,
    &v9,
    (__int64)v5);
  *a2 = 3;
  result = 0LL;
  *a3 = v8;
  return result;
}
