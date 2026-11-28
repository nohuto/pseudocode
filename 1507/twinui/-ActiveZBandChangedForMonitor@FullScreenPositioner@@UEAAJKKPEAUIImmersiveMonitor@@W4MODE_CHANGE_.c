/*
 * XREFs of ?ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180066BD0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ @ 0x180066694 (-SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositioner::ActiveZBandChangedForMonitor(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  HWND ForegroundWindow; // rbp
  __int64 v11; // rdi
  bool v12; // bl
  CMultitaskingViewElementBase *v13[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF

  v13[1] = (CMultitaskingViewElementBase *)-2LL;
  if ( !*(_DWORD *)(a1 + 88)
    || !a4
    || (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 56) + 96LL))(*(_QWORD *)(a1 + 56), a4, &v15) < 0
    || a3 != 1
    || !v15 )
  {
    return 0LL;
  }
  if ( a5 == 2 )
  {
    v13[0] = 0LL;
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow )
    {
      v11 = *(_QWORD *)(a1 + 40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
      (*(void (__fastcall **)(__int64, HWND, CMultitaskingViewElementBase **))(*(_QWORD *)v11 + 48LL))(
        v11,
        ForegroundWindow,
        v13);
    }
    v12 = (unsigned int)SHIsSameObject(v13[0], *(CMultitaskingViewElementBase **)(a1 + 64)) == 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    if ( !v12 )
      return 0LL;
  }
  v8 = FullScreenPositioner::SwitchToNonFullScreenApp((FullScreenPositioner *)(a1 - 88));
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1A9,
    (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)v8,
    (int)v13[0]);
  return v9;
}
