/*
 * XREFs of _lambda_427a0ff4b30b438517054571600908af_::operator() @ 0x18036CA80
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_427a0ff4b30b438517054571600908af_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18036DB70 (-Run@-$CTaskWrapper@V_lambda_427a0ff4b30b438517054571600908af_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_427a0ff4b30b438517054571600908af_::operator()(CMarshaledInterface *this)
{
  HWND WindowW; // rax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || GetPropW(WindowW, L"IsExplorerShuttingDown") )
    return (*((__int64 (__fastcall **)(_QWORD))this + 1))(*((_QWORD *)this + 1));
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v6);
  v3 = CMarshaledInterface::_Unmarshal((LPSTREAM **)this, &GUID_8ed2f4b7_f8a4_4624_989d_efbdb82a7eda, &v6, 0);
  if ( v3 >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, 0LL);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v3);
  return Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v6);
}
