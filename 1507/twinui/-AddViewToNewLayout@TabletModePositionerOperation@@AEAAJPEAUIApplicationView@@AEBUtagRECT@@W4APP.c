/*
 * XREFs of ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z @ 0x1804C9ABC
 * Callers:
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x1804C9D70 (-CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArr.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180575900 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::AddViewToNewLayout(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3,
        unsigned int a4)
{
  int Instance_View; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  Instance_View = CAppLayoutItem::s_CreateInstance_View(a2, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, v12);
  v9 = Instance_View;
  if ( Instance_View >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v12[0] + 96LL))(v12[0], 0LL, a3);
    (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v12[0] + 96LL))(v12[0], 1LL, a3);
    Instance_View = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 208LL))(
                      *(_QWORD *)(a1 + 48),
                      v12[0],
                      a4,
                      0LL);
    v9 = Instance_View;
    if ( Instance_View >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 376LL;
  }
  else
  {
    v10 = 373LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    (const char *)(unsigned int)Instance_View);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return v9;
}
