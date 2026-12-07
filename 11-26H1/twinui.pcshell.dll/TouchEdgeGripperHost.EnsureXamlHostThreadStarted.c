/*
 * XREFs of ?EnsureXamlHostThreadStarted@TouchEdgeGripperHost@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     TouchEdgeGripperHost::ShowGripperAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$com_ptr@VListenerWindow@@@winrt@@QEAA@XZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?get_strong@?$implements@VTouchEdgeGripperHost@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$com_ptr@VTouchEdgeGripperHost@@@2@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchEdgeGripperHost::EnsureXamlHostThreadStarted(__int64 a1, void *a2)
{
  char v3; // al
  BOOL v4; // eax
  const char *v5; // r9
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *pData; // [rsp+48h] [rbp+10h] BYREF

  pData = a2;
  v3 = *(_BYTE *)(a1 + 24);
  *(_BYTE *)(a1 + 24) = 1;
  if ( !v3 )
  {
    winrt::implements<TouchEdgeGripperHost,winrt::Windows::Foundation::IInspectable>::get_strong(a1, (__int64 *)&pData);
    v4 = SHCreateThreadWithHandle(
           lambda_7c27b082a2d594abdbf5dd9e5359180a_::_lambda_invoker_cdecl_,
           pData,
           0xC000u,
           lambda_0ced3948e50d96c4a590f48e25a32e04_::_lambda_invoker_cdecl_,
           (HANDLE *)(a1 + 40));
    try
    {
      if ( !v4 )
      {
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x8E,
          (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegripperhost.cpp",
          v5);
      }
      pData = 0LL;
      winrt::com_ptr<ListenerWindow>::~com_ptr<ListenerWindow>((_QWORD **)&pData);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x95,
        (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegripperhost.cpp",
        v6);
      *(_BYTE *)(a1 + 24) = 0;
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
  }
}
