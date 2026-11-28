/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803960E4
 * Callers:
 *     ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z @ 0x180396928 (-_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPE.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039CDD0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ @ 0x1804D1108 (-CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804D6BA8 (-_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
        DCompThumbnailHelpers *this,
        struct ISwitchThumbnailFactory *a2,
        struct IDCompThumbnail *a3,
        const struct tagRECT *a4,
        const struct tagSIZE *a5)
{
  unsigned __int64 v9; // rax
  __int64 v10; // rbx
  DWORD SysColor; // eax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  HWND ShellWindow; // rax
  HWND v16; // rsi
  __int64 v17; // r9
  int v18; // r10d
  int v19; // r8d
  LONG v20; // edx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(DCompThumbnailHelpers *, struct ISwitchThumbnailFactory *, HWND, _QWORD, const struct tagRECT *, _DWORD *, GUID *, const struct tagSIZE *); // rbx
  unsigned __int64 v24; // [rsp+40h] [rbp-C0h]
  _DWORD v25[4]; // [rsp+48h] [rbp-B8h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-A8h] BYREF
  _WORD pvParam[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *a5 = 0LL;
  memset_0(pvParam, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  if ( pvParam[0] )
  {
    ShellWindow = GetShellWindow();
    v16 = ShellWindow;
    if ( !ShellWindow )
    {
      v13 = -2147019873;
      v14 = 229LL;
      v17 = 2147947423LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"Shell\\twinui\\DCompThumbnailFactory\\inc\\DCompThumbnailHelpers.h",
        (const char *)v17);
      return v13;
    }
    Rect = 0LL;
    GetWindowRect(ShellWindow, &Rect);
    v18 = *((_DWORD *)a3 + 1);
    v19 = *((_DWORD *)a3 + 3);
    v20 = *((_DWORD *)a3 + 2) - Rect.left;
    v21 = *(_QWORD *)this;
    v25[0] = *(_DWORD *)a3 - Rect.left;
    v25[2] = v20;
    v25[3] = v19 - Rect.top;
    v22 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, struct ISwitchThumbnailFactory *, HWND, _QWORD, const struct tagRECT *, _DWORD *, GUID *, const struct tagSIZE *))(v21 + 56);
    v25[1] = v18 - Rect.top;
    v12 = v22(this, a2, v16, 0LL, a4, v25, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a5);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 244LL;
      goto LABEL_11;
    }
  }
  else
  {
    if ( a4 )
      v9 = *(_QWORD *)&a4->left;
    else
      v9 = __PAIR64__(*((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2) - *(_DWORD *)a3);
    v10 = *(_QWORD *)this;
    v24 = v9;
    SysColor = GetSysColor(1);
    v12 = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, struct ISwitchThumbnailFactory *, _QWORD, unsigned __int64, GUID *, const struct tagSIZE *))(v10 + 88))(
            this,
            a2,
            SysColor,
            v24,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            a5);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 225LL;
LABEL_11:
      v17 = (unsigned int)v12;
      goto LABEL_12;
    }
  }
  return v13;
}
