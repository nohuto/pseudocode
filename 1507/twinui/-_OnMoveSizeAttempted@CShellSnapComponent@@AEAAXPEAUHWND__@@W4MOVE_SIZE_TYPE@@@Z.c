/*
 * XREFs of ?_OnMoveSizeAttempted@CShellSnapComponent@@AEAAXPEAUHWND__@@W4MOVE_SIZE_TYPE@@@Z @ 0x18049CADC
 * Callers:
 *     ?_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18049CD44 (-_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShellSnapComponent::_OnMoveSizeAttempted(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 112);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 88LL))(
         v3,
         a2,
         &GUID_dd5197ab_1030_45a6_bf4b_0e1b694581c8,
         &GUID_dd5197ab_1030_45a6_bf4b_0e1b694581c8,
         &v7) >= 0 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
}
