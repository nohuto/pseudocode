/*
 * XREFs of ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x180236790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004B724 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x180233B70 (--$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 *     ?JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z @ 0x18023765C (-JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x180238108 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::ExecuteAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  struct Windows::ApplicationModel::Contacts::IContact2 *v5; // rax
  HSTRING v8; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING v12; // rcx
  int v13; // edi
  HSTRING *v14; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v16; // [rsp+50h] [rbp-38h] BYREF
  const unsigned __int16 *v17; // [rsp+58h] [rbp-30h] BYREF
  const unsigned __int16 *v18; // [rsp+60h] [rbp-28h] BYREF
  CLaunchActivatedEventArgs *v19; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(a1 + 16);
  v19 = 0LL;
  v8 = *(HSTRING *)(a1 + 72);
  v16 = v5;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v8, 0LL);
  v12 = *(HSTRING *)(a1 + 80);
  v17 = StringRawBuffer;
  v18 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v12, 0LL);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v19);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CContactVideoCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
          &v19,
          &v18,
          &v17,
          &v16);
  if ( v13 >= 0 )
  {
    v14 = (HSTRING *)(a1 + 56);
    if ( !*(_QWORD *)(a1 + 56) )
    {
      WindowsDeleteString(*v14);
      *v14 = 0LL;
      v13 = JoinActionAndServiceId(*(HSTRING *)(a1 + 48), *(HSTRING *)(a1 + 80), (HSTRING *)(a1 + 56));
    }
    if ( v13 >= 0 )
      v13 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
              a1 - 24,
              v19,
              *v14,
              2LL,
              a2,
              a4,
              a5,
              a3,
              0LL);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v19);
  return (unsigned int)v13;
}
