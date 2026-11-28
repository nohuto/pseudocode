/*
 * XREFs of ?InitDragData@WindowArrangementView@@AEAAJXZ @ 0x1804CEFB0
 * Callers:
 *     ?Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804CFCE0 (-Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WIN.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DragData_CreateInstance@@YAJPEAUIUnknown@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DE4D0 (-DragData_CreateInstance@@YAJPEAUIUnknown@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_G.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BCDC (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::InitDragData(WindowArrangementView *this)
{
  unsigned int v2; // esi
  enum DEVICE_SCALE_FACTOR v3; // r8d
  __int64 v4; // r8
  int Instance; // eax
  unsigned int v6; // ebx
  int pvParam; // [rsp+20h] [rbp-58h] BYREF
  ImmersiveApplicationLayout *v9; // [rsp+24h] [rbp-54h]
  _DWORD v10[4]; // [rsp+30h] [rbp-48h] BYREF
  struct tagSIZE v11; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 11) + 80LL))(*((_QWORD *)this + 11), 1LL) < 2;
  if ( SystemParametersInfoW(0x82u, 0, &pvParam, 0) && !pvParam
    || *((_DWORD *)this + 26) == 1
    || ((*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 11) + 24LL))(*((_QWORD *)this + 11), v10),
        LODWORD(v9) = v10[2] - v10[0],
        HIDWORD(v9) = v10[3] - v10[1],
        ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(v9, (struct tagSIZE)(unsigned int)v11.cx, v3) == 1) )
  {
    v2 |= 4u;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Instance = DragData_CreateInstance(*((_QWORD *)this + 1), v2, v4, (char *)this + 72);
  v6 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x23B,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)Instance);
  return v6;
}
