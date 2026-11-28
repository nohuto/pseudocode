/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180328354
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180329160 (-s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x180061678 (SetWindowSubclass.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFusionDialogBoxParam @ 0x1801212D0 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x18031C4E4 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x18031CA30 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180327334 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x180327DE0 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1803287D0 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ShowMountedVolumeProperties @ 0x180329D2C (ShowMountedVolumeProperties.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180435414 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     SHExtCoCreateLocalServerFromRegKey @ 0x1804E8DE0 (SHExtCoCreateLocalServerFromRegKey.c)
 */

__int64 __fastcall CFilePropSheetPage::_SingleFilePrshtDlgProc(
        CFilePropSheetPage *this,
        HWND hDlg,
        int a3,
        int a4,
        __int64 a5)
{
  __int16 v5; // r15d^2
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // r8
  HWND v12; // rcx
  char *v13; // r12
  _QWORD *v14; // rax
  HWND v15; // rax
  int v16; // ecx
  HWND v18; // rcx
  HWND v19; // rcx
  int v20; // ebx
  UINT v21; // eax
  UINT v22; // eax
  bool v23; // zf
  __int64 v24; // rax
  HWND v25; // rcx
  HWND v26; // rax
  HWND DlgItem; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp-38h] BYREF

  v5 = HIWORD(a4);
  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem(hDlg, 13156);
    RemoveWindowSubclass(DlgItem, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL);
    CFilePropSheetPage::_FreeDlgDependentInfo(this);
    return 1LL;
  }
  v9 = v8 - 76;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      v14 = (_QWORD *)*((_QWORD *)this + 226);
      *((_QWORD *)this + 2) = hDlg;
      *v14 = hDlg;
      *((_QWORD *)this + 236) = GetParent(*((HWND *)this + 2));
      CFilePropSheetPage::_InitSingleFilePrsht(this);
      v15 = GetDlgItem(hDlg, 13156);
      SetWindowSubclass(v15, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL, (DWORD_PTR)this);
      *((_DWORD *)this + 609) = 1;
      return 1LL;
    }
    v11 = (unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 == 2 )
      {
        if ( !*((_DWORD *)this + 2) )
          CFilePropSheetPage::_UpdateSizeCount(this);
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int16)a4 >= 0x3313u )
    {
      if ( (unsigned __int16)a4 <= 0x3315u )
        goto LABEL_28;
      switch ( (unsigned __int16)a4 )
      {
        case 0x3362u:
          if ( !SHFusionDialogBoxParam(
                  g_hinst,
                  (LPCWSTR)(unsigned __int16)((*((_DWORD *)this + 455) != 0) + 1054),
                  *((HWND *)this + 2),
                  (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
                  (LPARAM)this) )
            return 1LL;
          break;
        case 0x3363u:
          if ( !*((_DWORD *)this + 3) || (v13 = (char *)this + 1916, !*((_WORD *)this + 958)) )
            v13 = (char *)this + 24;
          pUnk = 0LL;
          if ( (int)SHExtCoCreateLocalServerFromRegKey(this, hDlg, v11, &pUnk) >= 0 )
          {
            CoAllowSetForegroundWindow(pUnk, 0LL);
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, char *, __int64))pUnk->lpVtbl[1].QueryInterface)(
                   pUnk,
                   *((_QWORD *)this + 236),
                   v13,
                   4LL) >= 0 )
            {
              *((_WORD *)this + 958) = 0;
              CFilePropSheetPage::_UpdateOpensWithInfo(this);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pUnk);
          break;
        case 0x3364u:
          if ( HIWORD(a4) == 768 && !*((_DWORD *)this + 451) && *((_DWORD *)this + 609) )
          {
            v12 = (HWND)*((_QWORD *)this + 236);
            *((_DWORD *)this + 451) = 1;
            SendMessageW(v12, 0x47Au, 0LL, 0LL);
          }
          break;
        case 0x3373u:
          break;
        case 0x3859u:
          ShowMountedVolumeProperties((unsigned __int16 *)this + 12, *((HWND *)this + 2));
          break;
        default:
          return 1LL;
      }
LABEL_28:
      if ( !v5 )
        SendMessageW(*((HWND *)this + 236), 0x468u, *((_QWORD *)this + 2), 0LL);
    }
    return 1LL;
  }
  v16 = *(_DWORD *)(a5 + 16);
  if ( v16 == -213 )
  {
    v26 = GetDlgItem(*((HWND *)this + 2), 13075);
    SetWindowLongPtrW(*((HWND *)this + 2), 0, (LONG_PTR)v26);
    return 1LL;
  }
  if ( v16 == -211 )
  {
    if ( *((_DWORD *)this + 451) && *((_DWORD *)this + 611) )
      CFilePropSheetPage::_ApplyRename(this, 1);
    return 1LL;
  }
  if ( v16 != -202 )
  {
    if ( v16 == -200 )
    {
      if ( *((_DWORD *)this + 3) )
        CFilePropSheetPage::_UpdateOpensWithInfo(this);
      return 1LL;
    }
    return 0LL;
  }
  v18 = (HWND)*((_QWORD *)this + 236);
  if ( v18 )
    EnableWindow(v18, 0);
  *((_DWORD *)this + 611) = 1;
  if ( !*((_DWORD *)this + 451) || (unsigned int)CFilePropSheetPage::_ApplyRename(this, 0) )
  {
    if ( !*((_DWORD *)this + 426) )
    {
      v21 = IsDlgButtonChecked(*((HWND *)this + 2), 13075);
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          if ( v22 == 1 )
            *((_DWORD *)this + 463) = 2;
        }
        else
        {
          *((_DWORD *)this + 463) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 463) = 0;
      }
      v23 = IsDlgButtonChecked(*((HWND *)this + 2), 13076) == 1;
      v24 = *((_QWORD *)this + 226);
      *((_DWORD *)this + 464) = v23;
      if ( !*(_DWORD *)(v24 + 1172) && !*((_DWORD *)this + 138) )
        *((_DWORD *)this + 465) = IsDlgButtonChecked(*((HWND *)this + 2), 13077) == 1;
      *((_BYTE *)this + 1876) = IsDlgButtonChecked(*((HWND *)this + 2), 13171) != 1;
    }
    v20 = CFilePropSheetPage::_RunWorker(this, (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    v19 = (HWND)*((_QWORD *)this + 2);
    *((_DWORD *)this + 611) = 0;
    SetWindowLongPtrW(v19, 0, 2LL);
    v20 = 1;
  }
  v25 = (HWND)*((_QWORD *)this + 236);
  if ( v25 )
    EnableWindow(v25, 1);
  return v20;
}
