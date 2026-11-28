/*
 * XREFs of ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x1804B0B20
 * Callers:
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x1804B15D4 (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1804B3240 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetNotificationIdentity(HSTRING string, wchar_t *Buffer, __int64 a3)
{
  BYTE *StringRawBuffer; // rdi
  UINT32 StringLen; // eax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pbHash; // [rsp+40h] [rbp+18h] BYREF

  pbHash = a3;
  StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(string, 0LL);
  StringLen = WindowsGetStringLen(string);
  v7 = HashData(StringRawBuffer, 2 * StringLen + 2, (BYTE *)&pbHash, 4u);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 579LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v7 = StringCchPrintfW(Buffer, 16LL, L"%I32x", (unsigned int)pbHash);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 583LL;
    goto LABEL_3;
  }
  return 0LL;
}
