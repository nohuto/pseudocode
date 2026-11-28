/*
 * XREFs of ?_GetArrangementBasedViewState@CSnappedWindow@@AEAAJPEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1804A311C
 * Callers:
 *     ?IsMaximizedWindow@CSnappedWindow@@UEAA_NXZ @ 0x1804A2E90 (-IsMaximizedWindow@CSnappedWindow@@UEAA_NXZ.c)
 *     ?IsMinimizedWindow@CSnappedWindow@@UEAA_NXZ @ 0x1804A2EC0 (-IsMinimizedWindow@CSnappedWindow@@UEAA_NXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AAAC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSnappedWindow::_GetArrangementBasedViewState(
        CSnappedWindow *this,
        enum ARRANGEMENT_BASED_VIEW_STATE *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CCommonApplicationViewArrangePosition *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 4);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, GUID *, CCommonApplicationViewArrangePosition **))(*(_QWORD *)v2 + 80LL))(
         v2,
         &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(CCommonApplicationViewArrangePosition *, enum ARRANGEMENT_BASED_VIEW_STATE *))(*(_QWORD *)v9 + 32LL))(
           v9,
           a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 167LL;
  }
  else
  {
    v6 = 166LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v9);
  return v5;
}
