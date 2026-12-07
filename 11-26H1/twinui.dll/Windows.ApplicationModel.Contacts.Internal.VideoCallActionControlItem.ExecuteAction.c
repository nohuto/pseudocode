/*
 * XREFs of ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::ExecuteAction(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        HSTRING a5)
{
  HSTRING v7; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING v11; // rcx
  int v12; // edi
  HSTRING *v13; // rbx
  struct IUnknown *v15; // [rsp+50h] [rbp-48h] BYREF
  const unsigned __int16 *v16; // [rsp+58h] [rbp-40h] BYREF
  PCWSTR v17; // [rsp+60h] [rbp-38h] BYREF
  struct IUnknown *v18; // [rsp+A0h] [rbp+8h] BYREF

  v15 = *(struct IUnknown **)(a1 + 24);
  v7 = *(HSTRING *)(a1 + 80);
  v18 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(v7, 0LL);
  v11 = *(HSTRING *)(a1 + 88);
  v16 = StringRawBuffer;
  v17 = WindowsGetStringRawBuffer(v11, 0LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<CContactVideoCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
          &v18,
          &v17,
          &v16,
          &v15);
  if ( v12 >= 0 )
  {
    v13 = (HSTRING *)(a1 + 64);
    if ( *(_QWORD *)(a1 + 64)
      || (WindowsDeleteString(0LL),
          *v13 = 0LL,
          v12 = JoinActionAndServiceId(*(HSTRING *)(a1 + 56), *(HSTRING *)(a1 + 88), (HSTRING *)(a1 + 64)),
          v12 >= 0) )
    {
      v12 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
              (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)(a1 - 40),
              v18,
              *v13,
              2,
              a2,
              a4,
              a5,
              a3,
              0LL);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v12;
}
