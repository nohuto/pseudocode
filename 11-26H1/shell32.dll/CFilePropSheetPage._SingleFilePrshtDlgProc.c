/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$PropertySheetControlInteraction@PEBGAEBQEBGPEBG@PropertySheetTelemetry@@SAX$$QEAPEBGAEBQEBG0@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?GetGeneralTabControlName@@YAPEBGI@Z
 *     ?GetPropertySheetName@@YAPEBG_N000@Z
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RemoveWindowSubclass
 *     SetWindowSubclass
 *     SHFusionDialogBoxParam
 *     ShowMountedVolumeProperties
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall CFilePropSheetPage::_SingleFilePrshtDlgProc(
        CFilePropSheetPage *this,
        HWND hDlg,
        int a3,
        const char *a4,
        __int64 a5)
{
  unsigned __int16 v5; // bp
  int v8; // r8d
  __int64 v9; // r8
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
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  HWND v25; // rax
  int v26; // ecx
  HWND v28; // rcx
  BOOL v29; // esi
  UINT v30; // eax
  UINT v31; // eax
  HWND v32; // rcx
  HWND v33; // rax
  HWND DlgItem; // rax
  const unsigned __int16 *PropertySheetName; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-40h] BYREF

  v5 = (unsigned __int16)a4;
  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem(hDlg, 13156);
    RemoveWindowSubclass(DlgItem, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL);
    CFilePropSheetPage::_FreeDlgDependentInfo(this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties((HWND *)this + 182);
    return 1LL;
  }
  v9 = (unsigned int)(v8 - 76);
  if ( (_DWORD)v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      *((_QWORD *)this + 2) = hDlg;
      **((_QWORD **)this + 161) = hDlg;
      *((_QWORD *)this + 171) = GetParent(*((HWND *)this + 2));
      CFilePropSheetPage::_InitSingleFilePrsht(this);
      v25 = GetDlgItem(hDlg, 13156);
      SetWindowSubclass(v25, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL, (DWORD_PTR)this);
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
        {
          CFilePropSheetPage::_UpdateSizeCount(this);
        }
        return 1LL;
      }
      return 0LL;
    }
    v14 = (unsigned __int64)a4 >> 16;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl)
      && !(_WORD)v14 )
    {
      pUnk = (IUnknown *)GetGeneralTabControlName(v5);
      PropertySheetName = GetPropertySheetName(
                            *((_DWORD *)this + 325) != 0,
                            0,
                            *((_DWORD *)this + 3) != 0,
                            *((_DWORD *)this + 296) != 0);
      PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const *,unsigned short const * const &,unsigned short const *>(
        (__int64 *)&PropertySheetName,
        v15,
        (__int64 *)&pUnk);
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
        {
          return 1LL;
        }
      }
      else
      {
        v16 = (const unsigned __int16 *)((unsigned int)v5 - 13155);
        if ( v5 == 13155 )
        {
          v20 = &pszStart;
          if ( !*((_DWORD *)this + 3) )
          {
            goto LABEL_78;
          }
          v16 = (const unsigned __int16 *)*((_QWORD *)this + 175);
          v21 = &pszStart;
          if ( v16 )
          {
            v21 = (const WCHAR *)*((_QWORD *)this + 175);
          }
          if ( *v21 )
          {
            if ( v16 )
            {
              v20 = (const WCHAR *)*((_QWORD *)this + 175);
            }
          }
          else
          {
LABEL_78:
            if ( *((_QWORD *)this + 3) )
            {
              v20 = (const WCHAR *)*((_QWORD *)this + 3);
            }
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
              CFilePropSheetPage::_UpdateOpensWithInfo(this, v22, v23, v24);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
        }
        else if ( v5 == 13156 )
        {
          if ( (_WORD)v14 == 768 )
          {
            if ( *((_DWORD *)this + 321) || !*((_DWORD *)this + 352) )
            {
              return 1LL;
            }
            *((_DWORD *)this + 321) = 1;
            v18 = 0LL;
            v19 = 1146;
            goto LABEL_42;
          }
        }
        else if ( v5 != 13171 )
        {
          if ( v5 != 14425 )
          {
            return 1LL;
          }
          v17 = (unsigned __int16 *)&pszStart;
          if ( *((_QWORD *)this + 3) )
          {
            v17 = (unsigned __int16 *)*((_QWORD *)this + 3);
          }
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
  v26 = *(_DWORD *)(a5 + 16);
  if ( v26 == -213 )
  {
    v33 = GetDlgItem(*((HWND *)this + 2), 13075);
    SetWindowLongPtrW(*((HWND *)this + 2), 0, (LONG_PTR)v33);
    return 1LL;
  }
  if ( v26 == -211 )
  {
    if ( *((_DWORD *)this + 321) && *((_DWORD *)this + 354) )
    {
      CFilePropSheetPage::_ApplyRename(this, 1);
    }
    return 1LL;
  }
  if ( v26 != -202 )
  {
    if ( v26 == -200 )
    {
      if ( *((_DWORD *)this + 3) )
      {
        CFilePropSheetPage::_UpdateOpensWithInfo(this, (__int64)hDlg, v9, a4);
      }
      return 1LL;
    }
    return 0LL;
  }
  v28 = (HWND)*((_QWORD *)this + 171);
  if ( v28 )
  {
    EnableWindow(v28, 0);
  }
  *((_DWORD *)this + 354) = 1;
  if ( !*((_DWORD *)this + 321) || (unsigned int)CFilePropSheetPage::_ApplyRename(this, 0) )
  {
    if ( !*((_DWORD *)this + 296) )
    {
      v30 = IsDlgButtonChecked(*((HWND *)this + 2), 13075);
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          if ( v31 == 1 )
          {
            *((_DWORD *)this + 333) = 2;
          }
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
      {
        *((_DWORD *)this + 335) = IsDlgButtonChecked(*((HWND *)this + 2), 13077) == 1;
      }
      *((_BYTE *)this + 1356) = IsDlgButtonChecked(*((HWND *)this + 2), 13171) != 1;
    }
    v29 = CFilePropSheetPage::_RunWorker(this, (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    *((_DWORD *)this + 354) = 0;
    SetWindowLongPtrW(*((HWND *)this + 2), 0, 2LL);
    v29 = 1;
  }
  v32 = (HWND)*((_QWORD *)this + 171);
  if ( v32 )
  {
    EnableWindow(v32, 1);
  }
  return v29;
}
