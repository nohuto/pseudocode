/*
 * XREFs of ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x18000A0E4
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x18000A300 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 *     ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18024D660 (-StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?HasFullScreenApp@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1800466F0 (-HasFullScreenApp@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeInvoker::_UpdateMonitorState(IUnknown **this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  IUnknown *v4; // rcx
  HRESULT Service; // eax
  int (*v6)(CFullScreenManager *__hidden, struct IImmersiveMonitor *, int *); // rdi
  int HasFullScreenApp; // eax
  bool v8; // al
  __int64 v10; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  int v13; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF
  CFullScreenManager *v15; // [rsp+60h] [rbp+40h] BYREF

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(this[1], &IID_IImmersiveMonitor, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v10 = 256LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
      (const char *)(unsigned int)v2,
      savedregs);
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, (char *)this + 60);
  v3 = v2;
  if ( v2 < 0 )
  {
    v10 = 257LL;
    goto LABEL_17;
  }
  v2 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, (char *)this + 76);
  v3 = v2;
  if ( v2 < 0 )
  {
    v10 = 258LL;
    goto LABEL_17;
  }
  v4 = this[1];
  v15 = 0LL;
  Service = IUnknown_QueryService(
              v4,
              (const GUID *const)&SID_FullScreenManager,
              &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
              (void **)&v15);
  v3 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x105,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
      (const char *)(unsigned int)Service,
      savedregs);
  }
  else
  {
    v6 = *(int (**)(CFullScreenManager *__hidden, struct IImmersiveMonitor *, int *))(*(_QWORD *)v15 + 24LL);
    if ( v6 == CFullScreenManager::HasFullScreenApp )
      HasFullScreenApp = CFullScreenManager::HasFullScreenApp(v15, (struct IImmersiveMonitor *)ppvOut, &v13);
    else
      HasFullScreenApp = ((__int64 (__fastcall *)(CFullScreenManager *, void *, int *))v6)(v15, ppvOut, &v13);
    v8 = HasFullScreenApp >= 0 && v13;
    *((_BYTE *)this + 92) = v8;
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  return v3;
}
