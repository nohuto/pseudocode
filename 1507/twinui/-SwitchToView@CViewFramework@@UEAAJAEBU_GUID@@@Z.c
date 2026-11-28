/*
 * XREFs of ?SwitchToView@CViewFramework@@UEAAJAEBU_GUID@@@Z @ 0x18027B3C0
 * Callers:
 *     ?SwitchToDefaultView@CViewFramework@@UEAAJXZ @ 0x18027B3A0 (-SwitchToDefaultView@CViewFramework@@UEAAJXZ.c)
 *     ?_InitExplorerBrowser@CViewFramework@@AEAAJXZ @ 0x18027BAA8 (-_InitExplorerBrowser@CViewFramework@@AEAAJXZ.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?GetView@CViewFramework@@UEAAJAEBU_GUID@@PEAUVIEW@@@Z @ 0x18027AD10 (-GetView@CViewFramework@@UEAAJAEBU_GUID@@PEAUVIEW@@@Z.c)
 *     ?ViewChangeInvoked_@CLauncherTelemetry@@QEAAXW4View@LauncherTelemetry@@0W4Mode@3@@Z @ 0x18027B5E8 (-ViewChangeInvoked_@CLauncherTelemetry@@QEAAXW4View@LauncherTelemetry@@0W4Mode@3@@Z.c)
 *     ?_BrowseToView@CViewFramework@@AEAAJAEBU_GUID@@@Z @ 0x18027B6C4 (-_BrowseToView@CViewFramework@@AEAAJAEBU_GUID@@@Z.c)
 *     ?_GetView@CViewFramework@@AEAA?AW4View@LauncherTelemetry@@AEBU_GUID@@@Z @ 0x18027BA1C (-_GetView@CViewFramework@@AEAA-AW4View@LauncherTelemetry@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CViewFramework::SwitchToView(CViewFramework *this, const struct _GUID *a2)
{
  struct _GUID *v5; // r14
  int View; // ebp
  __int64 v7; // rax
  _QWORD *v8; // r12
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // edi
  unsigned int v13; // ebx
  wil::TraceLoggingProvider *v14; // rax
  __int64 v15; // rcx
  struct _GUID v16; // xmm0
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  _QWORD v20[12]; // [rsp+20h] [rbp-F8h] BYREF
  _BYTE v21[96]; // [rsp+80h] [rbp-98h] BYREF

  if ( *((_BYTE *)this + 210) )
    return 2147483661LL;
  v5 = (struct _GUID *)((char *)this + 176);
  View = 0;
  v7 = *((_QWORD *)this + 22) - *(_QWORD *)&a2->Data1;
  if ( !v7 )
    v7 = *((_QWORD *)this + 23) - *(_QWORD *)a2->Data4;
  if ( !v7 || *((_BYTE *)this + 208) )
    return (unsigned int)View;
  *((_BYTE *)this + 208) = 1;
  memset_0(v20, 0, 0x58uLL);
  v8 = 0LL;
  v9 = *(_QWORD *)&v5->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v5->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = *(_QWORD *)v5->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
  {
    v8 = v20;
    View = CViewFramework::GetView(this, v5, (struct VIEW *)v20);
    if ( View < 0 )
      goto LABEL_26;
  }
  View = CViewFramework::GetView(this, a2, (struct VIEW *)v21);
  if ( View >= 0 )
  {
    v12 = CViewFramework::_GetView(v10, v21);
    if ( v8 )
      v13 = CViewFramework::_GetView(v11, v8);
    else
      v13 = 0;
    v14 = CLauncherTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
    {
      CLauncherTelemetry::Instance();
      CLauncherTelemetry::ViewChangeInvoked_(v15, v13, v12, 2LL);
    }
    View = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _BYTE *))(**((_QWORD **)this + 16) + 24LL))(
             *((_QWORD *)this + 16),
             v8,
             v21);
    if ( View >= 0 )
    {
      if ( !*((_BYTE *)this + 209) )
      {
        v19 = CViewFramework::_BrowseToView(this, a2);
        *((_BYTE *)this + 209) = 1;
        goto LABEL_24;
      }
      v16 = *a2;
      v17 = v20[0];
      *((_BYTE *)this + 208) = 0;
      *v5 = v16;
      v18 = v17 - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
      if ( !v18 )
        v18 = v20[1] - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
      if ( !v18 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 40LL))(*((_QWORD *)this + 14));
LABEL_24:
        View = v19;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD, _QWORD *, _BYTE *))(**((_QWORD **)this + 16) + 32LL))(*((_QWORD *)this + 16), v8, v21);
  if ( View < 0 )
LABEL_26:
    *((_BYTE *)this + 208) = 0;
  return (unsigned int)View;
}
