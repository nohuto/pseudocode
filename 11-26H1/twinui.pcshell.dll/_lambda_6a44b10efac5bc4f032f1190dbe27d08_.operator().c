/*
 * XREFs of ??R_lambda_6a44b10efac5bc4f032f1190dbe27d08_@@QEAA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6a44b10efac5bc4f032f1190dbe27d08_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$Unmarshal@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_6a44b10efac5bc4f032f1190dbe27d08_::operator()(__int64 (**this)(void))
{
  HWND WindowW; // rax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || GetPropW(WindowW, L"IsExplorerShuttingDown") )
  {
    return this[1]();
  }
  v6 = 0LL;
  v3 = CMarshaledInterface::Unmarshal<Windows::Internal::Shell::Experience::ICortanaExperienceManager>(
         (CMarshaledInterface *)this,
         &v6);
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, 0LL);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      215LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v3);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
