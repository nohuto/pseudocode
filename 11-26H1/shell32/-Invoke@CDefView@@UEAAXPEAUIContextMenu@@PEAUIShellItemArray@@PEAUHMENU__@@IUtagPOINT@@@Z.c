/*
 * XREFs of ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x180213E80
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180213C34 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1800870B4 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1800B35A8 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1800B568C (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18011C80C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011CFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x1801D6808 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ?LookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@HQEBGW41@@Z @ 0x1801DF5B0 (-LookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@H.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802395C4 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x180337340 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x1803380F8 (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::Invoke(
        CDefView *this,
        IUnknown *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        POINT a6)
{
  CDefView *v10; // rsi
  unsigned int v11; // r15d
  volatile signed __int32 *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rcx
  struct IUnknown *v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v16; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v17[2]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszStr1[80]; // [rsp+C0h] [rbp-40h] BYREF

  *((_DWORD *)this + 270) = 4;
  v10 = (CDefView *)((char *)this - 440);
  *((_BYTE *)this + 1077) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_InvokingContextMenu_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  CDefView::FireContextMenuTelemetryEvent(v10, a4, a5, a2, a3);
  if ( (a5 != GetMenuDefaultItem(a4, 0, 0) || (unsigned int)CDefView::_OnDefaultCommand(v10)) && a5 )
  {
    if ( a5 - 30977 > 0x1FE )
    {
      v14 = *((_QWORD *)this + 107);
      if ( v14 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 312LL))(v14, a5);
    }
    else
    {
      v11 = LookupExplorerCommandWithTable((__int64)&off_180620588, 2, pszStr1, 0);
      if ( v11 )
      {
        TelemetryCorrelationVectorServiceProvider::Make(
          (__int64 *)v17,
          ((unsigned __int64)this - 240) & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64));
        v12 = (volatile signed __int32 *)v17[0];
        TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
          v15,
          v17[0],
          a2,
          (struct IUnknown *)(((unsigned __int64)this - 240) & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64)));
        Fire_ExplorerTelemetryFromSiteWithShellItemArray((__int64)v15[0], v11, v13, a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
        if ( v12 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v12);
      }
      if ( StrCmpICW(pszStr1, L"rename") )
      {
        v16.cbSize = 104;
        memset_0(&v16.fMask, 0, 0x64uLL);
        v16.hwnd = (HWND)*((_QWORD *)this + 34);
        v16.lpVerb = (LPCSTR)(unsigned __int16)(a5 - 30977);
        v16.nShow = 1;
        v16.ptInvoke = a6;
        v16.fMask = 603979776;
        SetICIKeyModifiers(&v16.fMask);
        CDefView::_InvokeContextMenu(v10, (struct IContextMenu *)a2, &v16);
      }
      else
      {
        *((POINT *)this + 32) = a6;
        CDefView::DoRename((CDefView *)((char *)this - 432));
        *((_QWORD *)this + 32) = 0LL;
      }
    }
  }
  *((_DWORD *)this + 270) = 0;
}
