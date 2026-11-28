/*
 * XREFs of ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x1802728D4
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180271878 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x180272564 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x180272BD8 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027426C (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x180274598 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180277408 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180277EA0 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 */

void __fastcall CImmersiveOpenWithUI::InvokeSelected(
        CImmersiveOpenWithUI *this,
        struct CImmersiveOpenWithUI::ElementData *a2)
{
  __int64 v2; // rdi
  wil::TraceLoggingProvider *v5; // rax
  const unsigned __int16 *v6; // rbx
  OpenWithTelemetry *v7; // rcx
  unsigned int v8; // r14d
  unsigned int v9; // ebp
  __int64 v10; // rdi
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 195);
  v5 = OpenWithTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 34);
    OpenWithTelemetry::Instance();
    OpenWithTelemetry::TileInvoked_(v7, v6, (const struct _GUID *)(v2 + 8));
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 288LL))(*((_QWORD *)this + 8));
  v8 = 2;
  if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 19), *((struct DirectUI::Element **)this + 21)) )
  {
    v9 = 1;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 17),
              *((struct DirectUI::Element **)this + 21)) )
  {
    v9 = 4;
  }
  else
  {
    v9 = 2;
    if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 18), *((struct DirectUI::Element **)this + 21)) )
      v9 = 5;
  }
  if ( CImmersiveOpenWithUI::IsStoreTile(*((struct DirectUI::Element **)this + 21)) )
    v9 = 3;
  if ( (unsigned __int8)CImmersiveOpenWithUI::_AllowMakeDefault(this, v9 == 3) )
  {
    CImmersiveOpenWithUI::_MakeDefault(this, *((struct DirectUI::Element **)this + 21));
    if ( v9 != 4 )
      *((_BYTE *)this + 422) = 1;
  }
  if ( *((_BYTE *)this + 421) )
    v8 = (~*((_BYTE *)a2 + 16) & 2u) >> 1;
  CImmersiveOpenWithUI::ClearRecentlyInstalled(this);
  if ( !*((_BYTE *)this + 418) || v9 != 4 )
  {
    *((_BYTE *)this + 419) = 1;
    if ( (*((_BYTE *)this + 408) & 4) == 0 || v9 == 3 )
    {
      v11 = 0LL;
      v10 = *((_QWORD *)this + 33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
             v10,
             0LL,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v11) >= 0 )
      {
        IUnknown_SetSite(*(IUnknown **)a2, (IUnknown *)this + 3);
        CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, a2);
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a2 + 64LL))(*(_QWORD *)a2, v11);
        IUnknown_SetSite(*(IUnknown **)a2, 0LL);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_InvokeApp);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
  }
  CImmersiveOpenWithUI::_OnClose(this, v9, v8, *(_QWORD *)a2);
}
