/*
 * XREFs of _lambda_cadc206c0005dc39401f6430969664df_::operator() @ 0x18000BD80
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_cadc206c0005dc39401f6430969664df_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18000BD70 (-Run@-$CTaskWrapper@V_lambda_cadc206c0005dc39401f6430969664df_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_cadc206c0005dc39401f6430969664df_::operator()(CMarshaledInterface *this)
{
  HWND WindowW; // rax
  int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || GetPropW(WindowW, L"IsExplorerShuttingDown") )
    return (*((__int64 (__fastcall **)(_QWORD))this + 1))(*((_QWORD *)this + 1));
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  v3 = CMarshaledInterface::_Unmarshal(this, &GUID_e647b536_2553_a3a1_dbc4_1161c6dbd5aa, &v7, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v3,
      v5);
  else
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v7 + 56LL))(v7, 0LL);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
}
