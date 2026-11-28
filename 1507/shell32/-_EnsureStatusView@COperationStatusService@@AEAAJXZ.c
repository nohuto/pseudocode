/*
 * XREFs of ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18033A7CC
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180336540 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU.c)
 * Callees:
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x180104C24 (-IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180330F1C (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x180332560 (-HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z_ea_180332560.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$E?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x18033A794 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$E-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x1803404D4 (-_RegisterWindowClass@COperationStatusService@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusService::_EnsureStatusView(COperationStatusService *this)
{
  int v2; // ebx
  COperationStatusService *v3; // rcx
  HINSTANCE v4; // rcx
  HWND HWND; // rax
  HWND v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct DirectUI::Element *v9; // r9
  struct DirectUI::Element *v10; // rsi
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  HWND v14; // rax
  unsigned int *v16; // [rsp+20h] [rbp-288h]
  struct DirectUI::Element *v17; // [rsp+70h] [rbp-238h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-230h] BYREF
  unsigned __int16 v19[264]; // [rsp+80h] [rbp-228h] BYREF

  v2 = 0;
  if ( DirectUI::NativeHWNDHost::GetHWND(this) )
    return (unsigned int)v2;
  v2 = CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI((unsigned int *)this + 30);
  if ( v2 < 0 )
    return (unsigned int)v2;
  v2 = *((_DWORD *)this + 33);
  if ( v2 < 0 )
    return (unsigned int)v2;
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  COperationStatusService::_RegisterWindowClass(v3);
  v2 = HRLoadString(v4, 0x8183u, v19);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::NativeHWNDHost::Initialize(
           this,
           L"OperationStatusWindow",
           v19,
           0LL,
           0LL,
           0x80000000,
           0x80000000,
           0x80000000,
           0x80000000,
           0,
           13500416,
           g_hinst,
           3u);
    if ( v2 >= 0 )
    {
      if ( IsPerMonitorAwareFileExplorerEnabled() )
      {
        HWND = DirectUI::NativeHWNDHost::GetHWND(this);
        EnableChildWindowDpiMessage(HWND, 1LL);
      }
      v6 = DirectUI::NativeHWNDHost::GetHWND(this);
      v2 = OperationTileHost::Create(v6, v7, v8, v9, v16, &v17);
      if ( v2 >= 0 )
      {
        v10 = v17;
        v2 = DirectUI::Element::AddListener(v17, (COperationStatusService *)((char *)this + 80));
        if ( v2 >= 0 )
        {
          *((_QWORD *)this + 29) = v10;
          DirectUI::NativeHWNDHost::Host(this, v10);
          v10 = 0LL;
          v12 = StrToID(L"VerticalScrollBar", v11);
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v12);
          if ( !Descendent )
          {
LABEL_14:
            v14 = DirectUI::NativeHWNDHost::GetHWND(this);
            WTSRegisterSessionNotification(v14, 0);
            goto LABEL_15;
          }
          DirectUI::Element::AddListener(Descendent, (COperationStatusService *)((char *)this + 80));
        }
        if ( v10 )
          DirectUI::Element::Destroy(v10, 0);
        goto LABEL_14;
      }
    }
  }
LABEL_15:
  if ( ulCookie )
    SHDeactivateContext(ulCookie);
  return (unsigned int)v2;
}
