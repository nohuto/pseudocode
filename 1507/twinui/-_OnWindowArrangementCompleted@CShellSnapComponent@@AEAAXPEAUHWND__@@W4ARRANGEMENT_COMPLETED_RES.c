/*
 * XREFs of ?_OnWindowArrangementCompleted@CShellSnapComponent@@AEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18049D048
 * Callers:
 *     ?_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18049CD44 (-_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsPrereleaseSnapAssistEnabled@@YA_NXZ @ 0x18052BF7C (-IsPrereleaseSnapAssistEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CShellSnapComponent::_OnWindowArrangementCompleted(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 128));
  if ( a3 )
  {
    result = (unsigned int)(a3 - 1);
    if ( (unsigned int)result <= 1 )
      return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 48LL))(*(_QWORD *)(a1 + 176));
  }
  else
  {
    v8 = 0LL;
    v7 = *(_QWORD *)(a1 + 120);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, a2, &v8) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 32LL))(*(_QWORD *)(a1 + 176), v8);
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 136) + 32LL))(*(_QWORD *)(a1 + 136))
        && IsPrereleaseSnapAssistEnabled() )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 144) + 32LL))(*(_QWORD *)(a1 + 144), v8);
      }
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return result;
}
