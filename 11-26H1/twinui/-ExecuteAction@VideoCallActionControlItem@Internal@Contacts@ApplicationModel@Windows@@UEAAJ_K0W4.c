/*
 * XREFs of ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801ADD90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801AA8C4 (--$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 *     ?JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z @ 0x1801AFFA4 (-JoinActionAndServiceId@@YAJPEAUHSTRING__@@0PEAPEAU1@@Z.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801B18C8 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::ExecuteAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  HSTRING v7; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING v11; // rcx
  int v12; // edi
  _QWORD *v13; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // [rsp+50h] [rbp-48h] BYREF
  const unsigned __int16 *v16; // [rsp+58h] [rbp-40h] BYREF
  const unsigned __int16 *v17; // [rsp+60h] [rbp-38h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+8h] BYREF

  v15 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(a1 + 24);
  v7 = *(HSTRING *)(a1 + 80);
  v18 = 0LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v7, 0LL);
  v11 = *(HSTRING *)(a1 + 88);
  v16 = StringRawBuffer;
  v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<CContactVideoCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
          &v18,
          &v17,
          &v16,
          &v15);
  if ( v12 >= 0 )
  {
    v13 = (_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(a1 + 64)
      || (WindowsDeleteString(0LL),
          *v13 = 0LL,
          v12 = JoinActionAndServiceId(*(HSTRING *)(a1 + 56), *(HSTRING *)(a1 + 88), (HSTRING *)(a1 + 64)),
          v12 >= 0) )
    {
      v12 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
              a1 - 40,
              v18,
              *v13,
              2LL,
              a2,
              a4,
              a5,
              a3,
              0LL);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)v12;
}
