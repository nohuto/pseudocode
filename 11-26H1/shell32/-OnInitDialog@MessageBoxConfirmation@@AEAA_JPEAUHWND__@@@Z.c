/*
 * XREFs of ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1804C181C
 * Callers:
 *     ?_ConfirmDialogProc@MessageBoxConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C1C60 (-_ConfirmDialogProc@MessageBoxConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180055610 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A2664 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     LoadIconWithScaleDown @ 0x1800C4570 (LoadIconWithScaleDown.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x180130280 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x18016965C (-CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 *     ?ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z @ 0x1801EA028 (-ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x180235448 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1804C1728 (-CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?SetDialogDescriptionText@MessageBoxConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@AEBKAEAUtagSIZE@@@Z @ 0x1804C1B0C (-SetDialogDescriptionText@MessageBoxConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@AEBKAEAUtagSIZE@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxConfirmation::OnInitDialog(MessageBoxConfirmation *this, ConfirmationDlgUtils *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  HWND DlgItem; // r14
  HRESULT IconWithScaleDown; // eax
  int v8; // ebx
  HWND v9; // rax
  HWND v10; // rax
  struct tagPOINT *v11; // r9
  HWND v12; // rbx
  LONG left; // ebx
  LONG top; // ebx
  int v15; // eax
  int phico; // [rsp+20h] [rbp-39h]
  struct tagRECT lpString; // [rsp+40h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-9h] BYREF
  tagRECT v20; // [rsp+60h] [rbp+7h] BYREF
  struct tagRECT v21; // [rsp+70h] [rbp+17h] BYREF

  MessageBoxConfirmation::CalculateMetrics(this, (HWND)a2);
  GetWindowRect((HWND)a2, (LPRECT)((char *)this + 88));
  if ( *((_DWORD *)this + 26) )
  {
    *(_QWORD *)&lpString.left = 0LL;
    v4 = (char *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString);
    if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                hinst,
                *((_DWORD *)this + 26),
                v5,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                phico,
                v4) >= 0 )
      SetWindowTextW((HWND)a2, *(LPCWSTR *)&lpString.left);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString);
  }
  DlgItem = GetDlgItem((HWND)a2, 12297);
  Rect = 0LL;
  GetClientRect(DlgItem, &Rect);
  IconWithScaleDown = -2147467259;
  if ( *((_DWORD *)this + 27) )
  {
    v8 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left >= Rect.bottom - Rect.top )
      v8 = Rect.bottom - Rect.top;
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
      (HICON *)this + 17,
      0LL);
    IconWithScaleDown = LoadIconWithScaleDown(
                          hinst,
                          (PCWSTR)*((unsigned __int16 *)this + 54),
                          v8,
                          v8,
                          (HICON *)this + 17);
    if ( IconWithScaleDown >= 0 && !*((_QWORD *)this + 17) )
      IconWithScaleDown = -2147418113;
  }
  *(_QWORD *)&lpString.left = 0LL;
  if ( IconWithScaleDown < 0 )
  {
    ShowWindow(DlgItem, 0);
    lpString.left = -(Rect.right + *((_DWORD *)this + 19));
  }
  else
  {
    ReplaceDlgIcon((HWND)a2, 12297, *((_QWORD *)this + 17));
  }
  lpString.right = 16779;
  MessageBoxConfirmation::SetDialogDescriptionText(
    this,
    &v21,
    (HWND)a2,
    (const unsigned int *)&lpString.right,
    (struct tagSIZE *)&lpString);
  v9 = GetDlgItem((HWND)a2, 16992);
  ShowWindow(v9, 0);
  v10 = GetDlgItem((HWND)a2, 16663);
  v12 = v10;
  if ( v10 )
  {
    ShowWindow(v10, 0);
    v20 = 0LL;
    GetClientRect(v12, &v20);
    *((_DWORD *)this + 25) -= v20.bottom + *((_DWORD *)this + 20);
  }
  left = lpString.left;
  if ( lpString.left )
  {
    EnumChildWindows((HWND)a2, (WNDENUMPROC)ConfirmationDlgUtils::ShiftLeftCallBack, lpString.left);
    if ( (GetWindowLongW((HWND)a2, -20) & 0x400000) == 0 )
      *((_DWORD *)this + 24) += left;
  }
  top = lpString.top;
  if ( lpString.top )
  {
    ConfirmationDlgUtils::ShiftMultipleDialogItems(
      a2,
      (unsigned int *)&stru_18067B7E0,
      (const int *)2,
      (__int64)v11,
      lpString.top);
    *((_DWORD *)this + 25) += top;
  }
  *(_QWORD *)&lpString.left = 0LL;
  v15 = ConfirmationDlgUtils::CenterWindow((HWND)a2, (_DWORD *)this + 22, &lpString, v11);
  SetWindowPos(
    (HWND)a2,
    0LL,
    lpString.left,
    lpString.top,
    *((_DWORD *)this + 24) - *((_DWORD *)this + 22),
    *((_DWORD *)this + 25) - *((_DWORD *)this + 23),
    v15 != 0 ? 4 : 6);
  return 1LL;
}
