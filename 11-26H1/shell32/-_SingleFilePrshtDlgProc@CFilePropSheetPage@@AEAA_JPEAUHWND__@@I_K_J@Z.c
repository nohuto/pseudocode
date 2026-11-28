/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180185DA0
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180185D30 (-s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180016A70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1800920D8 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     SetWindowSubclass @ 0x1800BD81C (SetWindowSubclass.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180250120 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180269918 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     ShowMountedVolumeProperties @ 0x180279D7C (ShowMountedVolumeProperties.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180292C60 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1802C0D1C (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x18030FC9C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x180322524 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     ??$PropertySheetControlInteraction@PEBGAEBQEBGPEBG@PropertySheetTelemetry@@SAX$$QEAPEBGAEBQEBG0@Z @ 0x1803CCCD8 (--$PropertySheetControlInteraction@PEBGAEBQEBGPEBG@PropertySheetTelemetry@@SAX$$QEAPEBGAEBQEBG0@.c)
 *     ?GetGeneralTabControlName@@YAPEBGI@Z @ 0x1803CD900 (-GetGeneralTabControlName@@YAPEBGI@Z.c)
 *     ?GetPropertySheetName@@YAPEBG_N000@Z @ 0x1803CD990 (-GetPropertySheetName@@YAPEBG_N000@Z.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x1803CEC90 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x1803CF264 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803DB998 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePropSheetPage::_SingleFilePrshtDlgProc(
        CFilePropSheetPage *this,
        HWND hDlg,
        int a3,
        unsigned __int64 a4,
        __int64 a5)
{
  unsigned __int16 v5; // bp
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  const unsigned __int16 *v12; // rdx
  const struct _GUID *v13; // r8
  unsigned __int64 v14; // rsi
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rcx
  unsigned __int16 *v17; // rcx
  WPARAM v18; // r8
  UINT v19; // edx
  const WCHAR *v20; // rbp
  const WCHAR *v21; // rax
  HWND v22; // rax
  int v23; // ecx
  HWND v25; // rcx
  int v26; // esi
  UINT v27; // eax
  UINT v28; // eax
  HWND v29; // rcx
  HWND v30; // rax
  HWND DlgItem; // rax
  const unsigned __int16 *PropertySheetName; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-40h] BYREF

  v5 = a4;
  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem(hDlg, 13156);
    RemoveWindowSubclass(DlgItem, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL);
    CFilePropSheetPage::_FreeDlgDependentInfo(this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties((CFilePropSheetPage *)((char *)this + 1456));
    return 1LL;
  }
  v9 = v8 - 76;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      *((_QWORD *)this + 2) = hDlg;
      **((_QWORD **)this + 161) = hDlg;
      *((_QWORD *)this + 171) = GetParent(*((HWND *)this + 2));
      CFilePropSheetPage::_InitSingleFilePrsht(this);
      v22 = GetDlgItem(hDlg, 13156);
      SetWindowSubclass(v22, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL, (DWORD_PTR)this);
      *((_DWORD *)this + 352) = 1;
      PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(
        (CFilePropSheetPage *)((char *)this + 1456),
        *((HWND *)this + 2));
      return 1LL;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 2 )
      {
        if ( !*((_DWORD *)this + 2) )
          CFilePropSheetPage::_UpdateSizeCount(this);
        return 1LL;
      }
      return 0LL;
    }
    v14 = a4 >> 16;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl)
      && !(_WORD)v14 )
    {
      pUnk = (IUnknown *)GetGeneralTabControlName(v5);
      PropertySheetName = GetPropertySheetName(
                            *((_DWORD *)this + 325) != 0,
                            0,
                            *((_DWORD *)this + 3) != 0,
                            *((_DWORD *)this + 296) != 0);
      PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const *,unsigned short const * const &,unsigned short const *>(
        &PropertySheetName,
        v15,
        &pUnk);
    }
    if ( v5 != 13075 && v5 != 13076 && v5 != 13077 )
    {
      if ( v5 == 13154 )
      {
        if ( !SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)((*((_DWORD *)this + 325) != 0) + 1054LL),
                *((HWND *)this + 2),
                (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
                (LPARAM)this) )
          return 1LL;
      }
      else
      {
        v16 = (const unsigned __int16 *)((unsigned int)v5 - 13155);
        if ( v5 == 13155 )
        {
          v20 = &pszStart;
          if ( !*((_DWORD *)this + 3) )
            goto LABEL_78;
          v16 = (const unsigned __int16 *)*((_QWORD *)this + 175);
          v21 = &pszStart;
          if ( v16 )
            v21 = (const WCHAR *)*((_QWORD *)this + 175);
          if ( *v21 )
          {
            if ( v16 )
              v20 = (const WCHAR *)*((_QWORD *)this + 175);
          }
          else
          {
LABEL_78:
            if ( *((_QWORD *)this + 3) )
              v20 = (const WCHAR *)*((_QWORD *)this + 3);
          }
          pUnk = 0LL;
          if ( (int)SHExtCoCreateLocalServerFromRegKey(v16, v12, v13, (void **)&pUnk) >= 0 )
          {
            CoAllowSetForegroundWindow(pUnk, 0LL);
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, const WCHAR *, __int64))pUnk->lpVtbl[1].QueryInterface)(
                   pUnk,
                   *((_QWORD *)this + 171),
                   v20,
                   16388LL) >= 0 )
            {
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                (void **)this + 175,
                0LL);
              CFilePropSheetPage::_UpdateOpensWithInfo(this);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
        }
        else if ( v5 == 13156 )
        {
          if ( (_WORD)v14 == 768 )
          {
            if ( *((_DWORD *)this + 321) || !*((_DWORD *)this + 352) )
              return 1LL;
            *((_DWORD *)this + 321) = 1;
            v18 = 0LL;
            v19 = 1146;
            goto LABEL_42;
          }
        }
        else if ( v5 != 13171 )
        {
          if ( v5 != 14425 )
            return 1LL;
          v17 = (unsigned __int16 *)&pszStart;
          if ( *((_QWORD *)this + 3) )
            v17 = (unsigned __int16 *)*((_QWORD *)this + 3);
          ShowMountedVolumeProperties(v17, *((HWND *)this + 2));
        }
      }
    }
    if ( !(_WORD)v14 )
    {
      v18 = *((_QWORD *)this + 2);
      v19 = 1128;
LABEL_42:
      SendMessageW(*((HWND *)this + 171), v19, v18, 0LL);
    }
    return 1LL;
  }
  v23 = *(_DWORD *)(a5 + 16);
  if ( v23 == -213 )
  {
    v30 = GetDlgItem(*((HWND *)this + 2), 13075);
    SetWindowLongPtrW(*((HWND *)this + 2), 0, (LONG_PTR)v30);
    return 1LL;
  }
  if ( v23 == -211 )
  {
    if ( *((_DWORD *)this + 321) && *((_DWORD *)this + 354) )
      CFilePropSheetPage::_ApplyRename(this, 1);
    return 1LL;
  }
  if ( v23 != -202 )
  {
    if ( v23 == -200 )
    {
      if ( *((_DWORD *)this + 3) )
        CFilePropSheetPage::_UpdateOpensWithInfo(this);
      return 1LL;
    }
    return 0LL;
  }
  v25 = (HWND)*((_QWORD *)this + 171);
  if ( v25 )
    EnableWindow(v25, 0);
  *((_DWORD *)this + 354) = 1;
  if ( !*((_DWORD *)this + 321) || (unsigned int)CFilePropSheetPage::_ApplyRename(this, 0) )
  {
    if ( !*((_DWORD *)this + 296) )
    {
      v27 = IsDlgButtonChecked(*((HWND *)this + 2), 13075);
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          if ( v28 == 1 )
            *((_DWORD *)this + 333) = 2;
        }
        else
        {
          *((_DWORD *)this + 333) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 333) = 0;
      }
      *((_DWORD *)this + 334) = IsDlgButtonChecked(*((HWND *)this + 2), 13076) == 1;
      if ( !*((_BYTE *)this + 42) )
        *((_DWORD *)this + 335) = IsDlgButtonChecked(*((HWND *)this + 2), 13077) == 1;
      *((_BYTE *)this + 1356) = IsDlgButtonChecked(*((HWND *)this + 2), 13171) != 1;
    }
    v26 = CFilePropSheetPage::_RunWorker(this, (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    *((_DWORD *)this + 354) = 0;
    SetWindowLongPtrW(*((HWND *)this + 2), 0, 2LL);
    v26 = 1;
  }
  v29 = (HWND)*((_QWORD *)this + 171);
  if ( v29 )
    EnableWindow(v29, 1);
  return v26;
}
