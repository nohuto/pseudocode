/*
 * XREFs of ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDUIViewFrame::Invoke(
        CDUIViewFrame *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  int Service; // edi
  int v9; // edx
  int v10; // edx
  int v11; // edx
  void (__fastcall *v12)(char *, __int64); // rdx
  struct DirectUI::Element *v13; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  IUnknown *v22; // rcx
  IUnknown *v23; // rcx
  __int64 v24; // r8
  void *v25; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR phwnd; // [rsp+40h] [rbp-28h] BYREF

  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0LL;
    a7->pRecInfo = 0LL;
  }
  Service = 0;
  if ( a2 == 207 )
  {
    *((_DWORD *)this + 67) = 0;
    CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 48));
    if ( !*((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 64) = 1;
      goto LABEL_11;
    }
    if ( *((_DWORD *)this + 67) )
    {
      goto LABEL_11;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v15, &Shell32_DUIFrame_SendContentsChanged_Info, v16, 1u, &phwnd);
    }
    v12 = (void (__fastcall *)(char *, __int64))DUI_SendContentsChangedToUnknown;
    goto LABEL_19;
  }
  if ( a2 > 207 )
  {
    v17 = a2 - 212;
    if ( !v17 || (v18 = v17 - 3) == 0 )
    {
LABEL_35:
      ppidl = 0LL;
      Service = CDUIViewFrame::QueryService(
                  (IUnknown **)this + 1,
                  (const struct _GUID *)&SID_PerLayoutPropertyBag,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&ppidl);
      if ( Service < 0 )
      {
        goto LABEL_11;
      }
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppidl, L"SettingsChanged", 1);
      v25 = ppidl;
      goto LABEL_37;
    }
    v19 = v18 - 2;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 == 2 )
        {
          v12 = (void (__fastcall *)(char *, __int64))DUI_SendSelectedItemChangedToUnknown;
          goto LABEL_9;
        }
        goto LABEL_28;
      }
      propBag = 0LL;
      Service = CDUIViewFrame::QueryService(
                  (IUnknown **)this + 1,
                  (const struct _GUID *)&SID_PerLayoutPropertyBag,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&propBag);
      if ( Service >= 0 )
      {
        ppidl = 0LL;
        if ( a6 && a6->rgvarg )
        {
          Service = VariantToStringAlloc(a6->rgvarg, (PWSTR *)&ppidl);
          if ( Service >= 0 )
          {
            PSPropertyBag_WriteStr(propBag, L"SearchText", &ppidl->mkid.cb);
            CoTaskMemFree(ppidl);
          }
        }
        else
        {
          Service = -2147467259;
        }
        v25 = propBag;
LABEL_37:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
        goto LABEL_11;
      }
      goto LABEL_11;
    }
    if ( !*((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 65) = 1;
      goto LABEL_11;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &Shell32_DUIFrame_SendFolderChanged_Info,
        (__int64)a3,
        1u,
        &phwnd);
    }
    v12 = (void (__fastcall *)(char *, __int64))DUI_SendFolderChangedToUnknown;
LABEL_19:
    v13 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
    goto LABEL_10;
  }
  v9 = a2 - 198;
  if ( !v9 )
  {
    v12 = (void (__fastcall *)(char *, __int64))DUI_SendCloseBannerToUnknown;
    goto LABEL_9;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( !v11 )
    {
      v12 = (void (__fastcall *)(char *, __int64))DUI_SendSelectionChangedToUnknown;
LABEL_9:
      v13 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
LABEL_10:
      DUI_WalkIUnknownElements(v13, v12, 0LL);
      goto LABEL_11;
    }
    v21 = v11 - 1;
    if ( v21 )
    {
      if ( v21 != 4 )
      {
LABEL_28:
        Service = -2147352573;
        goto LABEL_11;
      }
      goto LABEL_35;
    }
    CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 48));
  }
  else if ( !*((_DWORD *)this + 72) )
  {
    v22 = (IUnknown *)*((_QWORD *)this + 7);
    phwnd.Ptr = 0LL;
    Service = IUnknown_GetWindow(v22, (HWND *)&phwnd);
    if ( Service >= 0 )
    {
      v23 = (IUnknown *)*((_QWORD *)this + 11);
      ppidl = 0LL;
      Service = SHGetIDListFromObject(v23, &ppidl);
      if ( Service >= 0 )
      {
        propBag = 0LL;
        Service = GetLayoutDefinitionAllowRedirect(0, ppidl, phwnd.Ptr, (__int64)this + 136, &propBag);
        if ( Service >= 0 )
        {
          Service = CDUIViewFrame::SetLayoutDefinition(
                      (CDUIViewFrame *)((char *)this - 32),
                      (struct IFrameLayoutDefinition *)propBag,
                      v24);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
        ILFree(ppidl);
      }
    }
  }
LABEL_11:
  if ( a7 )
  {
    a7->vt = 11;
    a7->iVal = (Service < 0) - 1;
  }
  return (unsigned int)Service;
}
