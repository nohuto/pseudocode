/*
 * XREFs of ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog@@@details@wil@@QEAA_NXZ
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z
 *     ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z
 *     ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z
 *     ?ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     LoadIconWithScaleDown
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CTransferConfirmation::_OnInitDialog(CTransferConfirmation *this, unsigned __int16 *a2)
{
  _DWORD *v4; // r13
  __int64 *v5; // rsi
  __int64 v6; // r8
  unsigned int v7; // edx
  HWND DlgItem; // rsi
  __int64 v9; // rcx
  int IconWithScaleDown; // eax
  int v11; // r8d
  _QWORD *v12; // rsi
  unsigned int v13; // r12d
  __int64 v14; // rax
  int v15; // r8d
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // rcx
  HWND v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // rcx
  _QWORD *v31; // rcx
  HWND v32; // r8
  _QWORD *v33; // rcx
  int v34; // edx
  HWND v35; // rax
  struct tagRECT *v36; // rax
  int v37; // edx
  LONG left; // r14d
  LONG bottom; // r15d
  HWND v40; // rax
  int v41; // eax
  LONG v42; // r15d
  __int64 v43; // r14
  unsigned int v44; // eax
  unsigned int v45; // r14d
  HWND v46; // rax
  struct tagPOINT *v47; // r9
  HWND v48; // r14
  LONG right; // r14d
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rax
  HWND v53; // rax
  __int64 v54; // rcx
  HWND v55; // rax
  __int64 v56; // rcx
  __int64 v57; // r8
  int phico; // [rsp+20h] [rbp-60h]
  struct tagRECT lpString; // [rsp+40h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT v62; // [rsp+60h] [rbp-20h] BYREF

  CTransferConfirmation::_CalculateMetrics(this, (HWND)a2);
  v4 = (_DWORD *)((char *)this + 196);
  *(_QWORD *)&lpString.right = 0LL;
  GetWindowRect((HWND)a2, (LPRECT)((char *)this + 196));
  v5 = (__int64 *)((char *)this + 464);
  if ( (int)SHCreateInfotipControl((__int64)a2, (__int64)this + 464) >= 0 )
  {
    SHInitializeInfotipControl(*v5);
    SendMessageW((HWND)*v5, 0x418u, 0LL, *((_DWORD *)this + 51) - *v4);
  }
  v7 = *((_DWORD *)this + 56);
  if ( v7 )
  {
    *(_QWORD *)&lpString.left = 0LL;
    if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                hinst,
                v7,
                v6,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                phico,
                (char *)&lpString) >= 0 )
    {
      SetWindowTextW((HWND)a2, *(LPCWSTR *)&lpString.left);
      LocalFree(*(HLOCAL *)&lpString.left);
    }
  }
  DlgItem = GetDlgItem((HWND)a2, 12297);
  Rect = 0LL;
  GetClientRect(DlgItem, &Rect);
  v9 = *((unsigned int *)this + 59);
  if ( (_DWORD)v9 == -1 )
  {
    if ( !*((_DWORD *)this + 57) )
    {
      goto LABEL_14;
    }
    v11 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left >= Rect.bottom - Rect.top )
    {
      v11 = Rect.bottom - Rect.top;
    }
    IconWithScaleDown = LoadIconWithScaleDown(
                          hinst,
                          (PCWSTR)*((unsigned __int16 *)this + 114),
                          v11,
                          v11,
                          (HICON *)this + 30);
  }
  else
  {
    IconWithScaleDown = GetStockIcon(v9, 256LL, (__int64)this + 240);
  }
  if ( IconWithScaleDown >= 0 )
  {
    ReplaceDlgIcon((HWND)a2, 12297, *((_QWORD *)this + 30));
    goto LABEL_15;
  }
LABEL_14:
  ShowWindow(DlgItem, 0);
  lpString.right = -*((_DWORD *)this + 46) - Rect.right;
LABEL_15:
  v12 = (_QWORD *)((char *)this + 92);
  v13 = 1;
  v14 = *(_QWORD *)((char *)this + 92) - STCONFIRM_IN_USE_STREAM;
  if ( !v14 )
  {
    v14 = *(_QWORD *)((char *)this + 100);
  }
  if ( !v14 )
  {
    v15 = 0;
LABEL_21:
    CTransferConfirmation::_SetupForInUseByApp(this, (HWND)a2, v15);
    goto LABEL_51;
  }
  if ( IsEqualGUID((CTransferConfirmation *)((char *)this + 92), STCONFIRM_IN_USE_STORAGE) )
  {
    v15 = 1;
    goto LABEL_21;
  }
  if ( IsEqualGUID(v16, STCONFIRM_FILE_NOT_FOUND) )
  {
    CTransferConfirmation::_SetupForFileNotFound(this);
LABEL_50:
    CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
    goto LABEL_51;
  }
  if ( IsEqualGUID(v17, STCONFIRM_COPY_DISK_FULL)
    || IsEqualGUID(v18, STCONFIRM_MOVE_DISK_FULL)
    || IsEqualGUID(v19, STCONFIRM_RECYCLE_DISK_FULL)
    || IsEqualGUID(v20, STCONFIRM_OTHER_DISK_FULL) )
  {
    CTransferConfirmation::_SetupForDiskFull(this, (HWND)a2);
    goto LABEL_50;
  }
  if ( IsEqualGUID(v21, STCONFIRM_RECYCLE_MULTIPLE)
    || IsEqualGUID(v23, &STCONFIRM_PERMANENTDELETE_MULTIPLE)
    || IsEqualGUID(v24, STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE) )
  {
    CTransferConfirmation::_SetupForDeleteMultiple(this, v22);
    goto LABEL_51;
  }
  if ( IsEqualGUID(v25, STCONFIRM_DELETE_CLOUDFILE)
    || IsEqualGUID(v26, STCONFIRM_DELETE_MULTIPLE_CLOUDFILE)
    || IsEqualGUID(v27, STCONFIRM_DELETE_CLOUDFOLDER)
    || IsEqualGUID(v28, STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE)
    || IsEqualGUID(v29, STCONFIRM_PERMANENTDELETE_CLOUDFILE)
    || IsEqualGUID(v30, STCONFIRM_PERMANENTDELETE_CLOUDFOLDER) )
  {
    if ( GetDlgItem((HWND)a2, 16978) )
    {
      if ( IsEqualGUID((CTransferConfirmation *)((char *)this + 92), STCONFIRM_PERMANENTDELETE_CLOUDFILE)
        || IsEqualGUID(v31, STCONFIRM_PERMANENTDELETE_CLOUDFOLDER)
        || IsEqualGUID(v33, STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE) )
      {
        v34 = 0;
      }
      else
      {
        v34 = 5;
      }
      ShowWindow(v32, v34);
    }
    CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
    v35 = GetDlgItem((HWND)a2, 6);
    if ( v35 )
    {
      SetFocus(v35);
      v13 = 0;
    }
  }
  else if ( *((_QWORD *)this + 31) )
  {
    goto LABEL_50;
  }
LABEL_51:
  if ( *((_BYTE *)this + 328) )
  {
    v36 = CTransferConfirmation::SetDialogDescriptionText(
            this,
            &v62,
            (HWND)a2,
            (struct tagSIZE *)&lpString.right,
            16992);
    v37 = 16779;
  }
  else
  {
    v36 = CTransferConfirmation::SetDialogDescriptionText(
            this,
            &v62,
            (HWND)a2,
            (struct tagSIZE *)&lpString.right,
            16779);
    v37 = 16992;
  }
  left = v36->left;
  bottom = v36->bottom;
  v40 = GetDlgItem((HWND)a2, v37);
  ShowWindow(v40, 0);
  v41 = bottom + *((_DWORD *)this + 47);
  v62.left = left;
  v42 = lpString.bottom;
  v43 = 0LL;
  v62.top = lpString.bottom + v41;
  if ( *((_DWORD *)this + 110) )
  {
    do
    {
      *(_QWORD *)&lpString.left = 0x3C0000003CLL;
      GenerateImage(
        *((struct IShellItem **)this + 6 * v43 + 43),
        (const struct tagSIZE *)&lpString,
        (struct ISharedBitmap **)this + 6 * v43 + 48);
      v44 = *((_DWORD *)this + 110);
      v43 = (unsigned int)(v43 + 1);
    }
    while ( (unsigned int)v43 < v44 );
    v45 = 0;
    if ( v44 )
    {
      do
      {
        CTransferConfirmation::_DisplayItemVertical(
          this,
          v45++,
          a2,
          (struct tagPOINT *)&v62,
          (struct tagSIZE *)&lpString.right);
      }
      while ( v45 < *((_DWORD *)this + 110) );
      v42 = lpString.bottom;
    }
  }
  if ( (*((_BYTE *)this + 80) & 8) != 0 )
  {
    if ( *((_DWORD *)this + 42) )
    {
      *(_QWORD *)&lpString.left = 0LL;
      if ( (int)SHFormatResMessageArgAlloc(g_hinst, 0x4220u, (WCHAR *)&lpString) >= 0 )
      {
        SetDlgItemTextW((HWND)a2, 16663, *(LPCWSTR *)&lpString.left);
        LocalFree(*(HLOCAL *)&lpString.left);
      }
    }
    CheckDlgButton((HWND)a2, 16663, *((_DWORD *)this + 45) != 0);
  }
  else
  {
    v46 = GetDlgItem((HWND)a2, 16663);
    v48 = v46;
    if ( v46 )
    {
      ShowWindow(v46, 0);
      v62 = 0LL;
      GetClientRect(v48, &v62);
      *((_DWORD *)this + 52) -= v62.bottom + *((_DWORD *)this + 47);
    }
  }
  right = lpString.right;
  if ( lpString.right )
  {
    EnumChildWindows((HWND)a2, ConfirmationDlgUtils::ShiftLeftCallBack, lpString.right);
    if ( (GetWindowLongW((HWND)a2, -20) & 0x400000) == 0 )
    {
      *((_DWORD *)this + 51) += right;
    }
  }
  if ( v42 )
  {
    ConfirmationDlgUtils::ShiftMultipleDialogItems(
      (ConfirmationDlgUtils *)a2,
      (unsigned int *)&stru_18066C658,
      (const int *)9,
      (__int64)v47,
      v42);
    *((_DWORD *)this + 52) += v42;
  }
  *(_QWORD *)&lpString.left = 0LL;
  v50 = ConfirmationDlgUtils::CenterWindow((HWND)a2, (_DWORD *)this + 49, &lpString, v47);
  SetWindowPos(
    (HWND)a2,
    0LL,
    lpString.left,
    lpString.top,
    *((_DWORD *)this + 51) - *v4,
    *((_DWORD *)this + 52) - *((_DWORD *)this + 50),
    v50 != 0 ? 4 : 6);
  v51 = *v12 - STCONFIRM_RECYCLE_ARP;
  if ( *v12 == STCONFIRM_RECYCLE_ARP )
  {
    v51 = *(_QWORD *)((char *)this + 100);
  }
  if ( !v51 )
  {
    goto LABEL_77;
  }
  v52 = *v12 - STCONFIRM_PERMANENTDELETE_ARP;
  if ( *v12 == STCONFIRM_PERMANENTDELETE_ARP )
  {
    v52 = *(_QWORD *)((char *)this + 100);
  }
  if ( !v52 )
  {
LABEL_77:
    v53 = GetDlgItem((HWND)a2, 6);
    if ( v53 )
    {
      SetFocus(v53);
      v13 = 0;
    }
  }
  v54 = *((_QWORD *)this + 19);
  if ( v54 )
  {
    lpString.right = 0;
    if ( (*(int (__fastcall **)(__int64, LONG *))(*(_QWORD *)v54 + 24LL))(v54, &lpString.right) >= 0 )
    {
      *((_QWORD *)this + 42) = SetTimer((HWND)a2, 1uLL, lpString.right, 0LL);
    }
  }
  v55 = GetDlgItem((HWND)a2, 100);
  if ( v55 )
  {
    SendMessageW(v55, 0x160Cu, 0LL, 1LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v56,
      &ConflictResolution_CRUD_Open_Stop,
      v57,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v62);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog>::GetImpl'::`2'::impl) )
  {
    RedrawWindow((HWND)a2, 0LL, 0LL, 0x180u);
  }
  return v13;
}
