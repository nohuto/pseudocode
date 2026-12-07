/*
 * XREFs of ?Commit@VirtualDesktopHotKeyWindow@@QEAAJPEAUIVirtualDesktopSwitchAnimator2@@M@Z
 * Callers:
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowAndAnimateCustomWallpapers@VirtualDesktopGestureWindow@@IEAA_NXZ
 *     __security_check_cookie
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4___
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&__lambda_484aa05d4e8e00993eb11fe3ca1c5d9d___lambda_9a7bfcc99c4e75b6f719d590bcf52609___
 */

__int64 __fastcall VirtualDesktopHotKeyWindow::Commit(
        VirtualDesktopHotKeyWindow *this,
        struct IVirtualDesktopSwitchAnimator2 *a2,
        float a3)
{
  char v3; // r8
  bool v6; // al
  __int64 v7; // r9
  int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // rdx
  int v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  _DWORD v16[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = VirtualDesktopGestureWindow::ShowAndAnimateCustomWallpapers(this, (__int64)a2, v3);
  v8 = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
  v9 = *((_QWORD *)this + 20);
  v16[1] = 0;
  v16[3] = 1;
  LOBYTE(v14) = 0;
  v16[0] = (int)(float)((float)v8 * a3);
  v10 = (unsigned int)(v16[0] + 1);
  v16[2] = v16[0] + 1;
  if ( v6 )
  {
    v11 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const____lambda_484aa05d4e8e00993eb11fe3ca1c5d9d___lambda_9a7bfcc99c4e75b6f719d590bcf52609___(
            v9,
            (__int64)v16,
            v10,
            v7,
            v14,
            (__int64)a2,
            v15);
    if ( v11 < 0 )
    {
      v12 = 156LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
  }
  else
  {
    v11 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const____lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4___(
            v9,
            (__int64)v16,
            v10,
            v7,
            v14,
            (__int64)a2,
            v15);
    if ( v11 < 0 )
    {
      v12 = 170LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
