/*
 * XREFs of _lambda_6b20e1b2ede922d8a7fab56852cc89d8_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6b20e1b2ede922d8a7fab56852cc89d8___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 *     ?RelaunchInputAppAfterTermination@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6b20e1b2ede922d8a7fab56852cc89d8_::operator()(__int64 a1)
{
  ULONGLONG TickCount64; // r8
  __int64 v3; // rax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)a1, &v7) >= 0
    && !TouchKeyboardExperienceManager::IsSessionShuttingDown() )
  {
    TickCount64 = GetTickCount64();
    if ( ((TickCount64 - *(_QWORD *)(*(_QWORD *)(a1 + 8) + 984LL)) & -(__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 984LL) < TickCount64)) >= *(unsigned int *)(a1 + 16) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( *(_QWORD *)(v3 + 576) )
      {
        _InterlockedExchange64((volatile __int64 *)(v3 + 984), TickCount64);
        v4 = KeyboardHosting::TabTipAdapter::RelaunchInputAppAfterTermination(*(KeyboardHosting::TabTipAdapter **)(*(_QWORD *)(a1 + 8) + 576LL));
        if ( v4 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4202LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v4);
        }
      }
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
}
