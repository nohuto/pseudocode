/*
 * XREFs of ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180066FC0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180061B34 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180066E00 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800671A0 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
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
  SHORT v7; // si
  int Window; // r14d
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  void (*v14)(struct IUnknown *, __int64); // rdx
  struct DirectUI::Element *v15; // rcx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  __int64 v20; // rdx
  const WCHAR *v21; // r8
  HRESULT v22; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  PWSTR ppszBuf; // [rsp+38h] [rbp-18h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-10h] BYREF

  v7 = 0;
  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  Window = 0;
  if ( a2 <= 212 )
  {
    if ( a2 != 212 )
    {
      v10 = a2 - 199;
      if ( !v10 )
      {
        if ( !*((_DWORD *)this + 72) )
        {
          Window = IUnknown_GetWindow(*((IUnknown **)this + 7), &phwnd);
          if ( Window >= 0 )
          {
            Window = SHGetIDListFromObject(*((IUnknown **)this + 11), &ppidl);
            if ( Window >= 0 )
            {
              Window = GetLayoutDefinitionAllowRedirect(
                         0LL,
                         (__int64)ppidl,
                         (__int64)phwnd,
                         (const struct _GUID *)((char *)this + 136),
                         (CCommonLayoutDefinition **)&ppszBuf);
              if ( Window >= 0 )
              {
                Window = CDUIViewFrame::SetLayoutDefinition(
                           (CDUIViewFrame *)((char *)this - 24),
                           (struct IFrameLayoutDefinition *)ppszBuf);
                (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszBuf + 16LL))(ppszBuf);
              }
              CoTaskMemFree(ppidl);
            }
          }
        }
        goto LABEL_22;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( !v12 )
        {
          CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 40));
          goto LABEL_22;
        }
        v13 = v12 - 4;
        if ( v13 )
        {
          if ( v13 == 2 )
          {
            *((_DWORD *)this + 67) = 0;
            CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)((char *)this - 40));
            if ( *((_DWORD *)this + 66) )
            {
              if ( *((_DWORD *)this + 67) )
                goto LABEL_22;
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DUIFrame_SendContentsChanged_Info);
              v14 = (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown;
              goto LABEL_15;
            }
            *((_DWORD *)this + 64) = 1;
            goto LABEL_22;
          }
LABEL_21:
          Window = -2147352573;
          goto LABEL_22;
        }
        goto LABEL_50;
      }
      v14 = (void (*)(struct IUnknown *, __int64))DUI_SendSelectionChangedToUnknown;
LABEL_37:
      v15 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
      goto LABEL_16;
    }
LABEL_50:
    Window = CDUIViewFrame::QueryService(
               (CDUIViewFrame *)((char *)this + 8),
               (const struct _GUID *)&SID_PerLayoutPropertyBag,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (void **)&ppidl);
    if ( Window < 0 )
      goto LABEL_22;
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppidl, L"SettingsChanged", 1);
    goto LABEL_52;
  }
  v16 = a2 - 215;
  if ( !v16 )
    goto LABEL_50;
  v17 = v16 - 2;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( !v18 )
    {
      Window = CDUIViewFrame::QueryService(
                 (CDUIViewFrame *)((char *)this + 8),
                 (const struct _GUID *)&SID_PerLayoutPropertyBag,
                 &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                 (void **)&ppidl);
      if ( Window < 0 )
        goto LABEL_22;
      ppszBuf = 0LL;
      v21 = 0LL;
      if ( a6 && a6->rgvarg )
      {
        v22 = VariantToStringAlloc(a6->rgvarg, &ppszBuf);
        v21 = ppszBuf;
        Window = v22;
      }
      else
      {
        Window = -2147467259;
      }
      if ( Window >= 0 )
      {
        PSPropertyBag_WriteStr((IPropertyBag *)ppidl, L"SearchText", v21);
        CoTaskMemFree(ppszBuf);
      }
LABEL_52:
      (*(void (__fastcall **)(LPITEMIDLIST, __int64, const WCHAR *))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(
        ppidl,
        v20,
        v21);
      goto LABEL_22;
    }
    if ( v18 != 2 )
      goto LABEL_21;
    v14 = (void (*)(struct IUnknown *, __int64))DUI_SendSelectedItemChangedToUnknown;
    goto LABEL_37;
  }
  if ( *((_DWORD *)this + 66) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DUIFrame_SendFolderChanged_Info);
    v14 = (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown;
LABEL_15:
    v15 = (struct DirectUI::Element *)*((_QWORD *)this + 10);
LABEL_16:
    DUI_WalkIUnknownElements(v15, v14, 0LL);
    goto LABEL_22;
  }
  *((_DWORD *)this + 65) = 1;
LABEL_22:
  if ( a7 )
  {
    a7->vt = 11;
    if ( Window >= 0 )
      v7 = -1;
    a7->iVal = v7;
  }
  return (unsigned int)Window;
}
