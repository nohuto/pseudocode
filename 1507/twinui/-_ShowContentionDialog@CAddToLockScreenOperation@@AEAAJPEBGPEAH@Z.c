/*
 * XREFs of ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1803789D0
 * Callers:
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1803783C0 (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1803787F4 (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_ShowContentionDialog(
        CAddToLockScreenOperation *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v6; // ebx
  HWND v7; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  *a3 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_ba441419_0b3f_4fb6_a903_d16cc14cca44,
         0LL,
         4u,
         &GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49,
         &ppv);
  if ( v6 >= 0 )
  {
    v7 = (HWND)*((_QWORD *)this + 2);
    v10 = 0LL;
    if ( GetWindowRect(v7, &Rect) )
      v10 = *(_QWORD *)&Rect.right;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddContentionFlyoutDisplayed_Start);
    v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           *((_QWORD *)this + 2),
           v10,
           a2);
    if ( v6 == -2147023673 )
    {
      *a3 = 0;
      v6 = 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddContentionFlyoutDisplayed_Stop, v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
