/*
 * XREFs of ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 * Callees:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ
 *     ?DoRename@CDefView@@UEAAJXZ
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@QEBUExplorerCommandNameIDPair@@HQEBGW41@@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SetICIKeyModifiers@@YAXPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::Invoke(
        CDefView *this,
        struct IContextMenu *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        POINT a6)
{
  CDefView *v10; // rsi
  int v11; // r15d
  volatile signed __int32 *Ptr; // rbx
  __int64 v13; // r8
  const struct _GUID *v14; // rdx
  __int64 v15; // rcx
  struct IUnknown *v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v17; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszStr1[80]; // [rsp+C0h] [rbp-40h] BYREF

  *((_DWORD *)this + 270) = 4;
  v10 = (CDefView *)((char *)this - 440);
  *((_BYTE *)this + 1077) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_InvokingContextMenu_Start, (__int64)a3, 1u, &v18);
  }
  CDefView::FireContextMenuTelemetryEvent((__int64)v10, (__int64)a4, a5, a2, a3);
  if ( (a5 != GetMenuDefaultItem(a4, 0, 0) || (unsigned int)CDefView::_OnDefaultCommand(v10)) && a5 )
  {
    if ( a5 - 30977 > 0x1FE )
    {
      v15 = *((_QWORD *)this + 107);
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 312LL))(v15, a5);
      }
    }
    else
    {
      v11 = LookupExplorerCommandWithTable((__int64)&off_180620588, 2, pszStr1, 0);
      if ( v11 )
      {
        TelemetryCorrelationVectorServiceProvider::Make(
          (volatile signed __int32 **)&v18,
          (IUnknown *)(((unsigned __int64)this - 240) & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64)));
        Ptr = (volatile signed __int32 *)v18.Ptr;
        TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
          v16,
          (IUnknown *)v18.Ptr,
          (IUnknown *)a2,
          (struct IUnknown *)(((unsigned __int64)this - 240) & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64)));
        Fire_ExplorerTelemetryFromSiteWithShellItemArray(v16[0], v11, v13, a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
        if ( Ptr )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(Ptr);
        }
      }
      if ( StrCmpICW(pszStr1, L"rename") )
      {
        v17.cbSize = 104;
        memset_0(&v17.fMask, 0, 0x64uLL);
        v17.hwnd = (HWND)*((_QWORD *)this + 34);
        v17.lpVerb = (LPCSTR)(unsigned __int16)(a5 - 30977);
        v17.nShow = 1;
        v17.ptInvoke = a6;
        v17.fMask = 603979776;
        SetICIKeyModifiers(&v17.fMask);
        CDefView::_InvokeContextMenu(v10, a2, &v17);
      }
      else
      {
        *((POINT *)this + 32) = a6;
        CDefView::DoRename((struct IUnknown **)this - 54, v14);
        *((_QWORD *)this + 32) = 0LL;
      }
    }
  }
  *((_DWORD *)this + 270) = 0;
}
