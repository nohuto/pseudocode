/*
 * XREFs of ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapServiceProvider::HandleDesktopModeSnapping(
        __int64 a1,
        struct IApplicationView *a2,
        int a3,
        char a4,
        _OWORD *a5)
{
  unsigned int SnapRectForDesktopMode; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  __int128 v17; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v17 = 0LL;
  SnapRectForDesktopMode = SnapServiceProvider::GetSnapRectForDesktopMode(a1, a2, a3, (__int64)&v17);
  if ( (SnapRectForDesktopMode & 0x80000000) == 0 )
  {
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v17) )
    {
      SnapRectForDesktopMode = -2147024809;
      v9 = 85LL;
      goto LABEL_3;
    }
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v16);
    v10 = v16;
    if ( v16 )
    {
      *(_OWORD *)(v16 + 88) = v17;
      *(_BYTE *)(v10 + 84) = 1;
      *(_DWORD *)(v10 + 72) = (a3 != 2) + 3;
      v13 = 2 * (a4 & 1);
      if ( (a4 & 2) != 0 )
      {
        v13 |= 1u;
      }
      *(_DWORD *)(v10 + 76) = v13;
      *(_DWORD *)(v10 + 80) = 1;
      *(_WORD *)(v10 + 104) = 257;
      v14 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 320LL))(a2);
      SnapRectForDesktopMode = v14;
      if ( v14 >= 0 )
      {
        if ( a5 )
        {
          *a5 = v17;
        }
        SnapRectForDesktopMode = 0;
        goto LABEL_16;
      }
      v11 = (unsigned int)v14;
      v12 = 114LL;
    }
    else
    {
      SnapRectForDesktopMode = -2147024882;
      v11 = 2147942414LL;
      v12 = 88LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
      (const char *)v11);
LABEL_16:
    Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(&v16);
    return SnapRectForDesktopMode;
  }
  v9 = 81LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
    (const char *)SnapRectForDesktopMode);
  return SnapRectForDesktopMode;
}
