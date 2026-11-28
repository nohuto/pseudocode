/*
 * XREFs of ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEBGPEAUImmersiveMessageInfo@12345@@Z @ 0x1800D299C
 * Callers:
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D2760 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvi.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IImmersiveWindowMessageService *a2,
        const WCHAR *a3,
        struct Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *a4)
{
  UINT v7; // esi
  const char *v8; // r9
  char *v9; // rbp
  int v10; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+58h] [rbp+20h] BYREF

  *(_DWORD *)a4 = 0;
  *((_DWORD *)a4 + 1) = 0;
  v7 = RegisterWindowMessageW(a3);
  if ( !v7 )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xF2,
             (unsigned int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
             v8);
  v14 = 0;
  if ( this )
    v9 = (char *)this + 96;
  else
    v9 = 0LL;
  v10 = (*(__int64 (__fastcall **)(struct IImmersiveWindowMessageService *, _QWORD, char *, int *))(*(_QWORD *)a2 + 24LL))(
          a2,
          v7,
          v9,
          &v14);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xF5,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  else
  {
    *((_DWORD *)a4 + 1) = v14;
    result = 0LL;
    *(_DWORD *)a4 = v7;
  }
  return result;
}
