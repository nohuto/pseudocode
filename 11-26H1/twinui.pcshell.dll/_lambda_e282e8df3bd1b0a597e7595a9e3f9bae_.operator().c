/*
 * XREFs of _lambda_e282e8df3bd1b0a597e7595a9e3f9bae_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e282e8df3bd1b0a597e7595a9e3f9bae___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?GetInputAppState@InputAppLifecycleController@KeyboardHosting@@QEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e282e8df3bd1b0a597e7595a9e3f9bae_::operator()(_QWORD *a1)
{
  int v2; // eax
  __int64 v3; // rax
  int InputAppState; // edi
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  const WCHAR *v11; // [rsp+48h] [rbp+10h] BYREF
  const wchar_t *v12; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v10);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1201LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v2);
  }
  if ( v10 )
  {
    v3 = a1[1];
    if ( *(_QWORD *)(v3 + 440) )
    {
      if ( !*(_BYTE *)(v3 + 456) )
      {
        InputAppState = KeyboardHosting::InputAppLifecycleController::GetInputAppState(*(RTL_SRWLOCK **)(a1[1] + 440LL));
        if ( *(_DWORD *)TouchKeyboardExperienceTraceLogging::Provider() > 5u )
        {
          v11 = KeyboardHosting::StringifyApplicationState(InputAppState);
          v12 = (const wchar_t *)"TouchKeyboardExperienceManager2::OnConnectedStandbyChanged::AsyncTask";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
            v5,
            byte_18085225E,
            v5,
            v6,
            &v12,
            &v11);
        }
        if ( (unsigned int)(InputAppState - 1) > 2 )
        {
          v7 = KeyboardHosting::InputAppLifecycleController::ActivateInputApp(*(KeyboardHosting::InputAppLifecycleController **)(a1[1] + 440LL));
          if ( v7 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1224LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
              (const char *)(unsigned int)v7);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return 0LL;
}
