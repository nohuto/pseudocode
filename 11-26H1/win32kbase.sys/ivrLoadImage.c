/*
 * XREFs of ivrLoadImage
 * Callers:
 *     ?ivrInitialize@@YAJXZ
 * Callees:
 *     UserGetLoadedImageInformation
 */

__int64 __fastcall ivrLoadImage(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  UNICODE_STRING *v3; // rbx
  NTSTATUS v4; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = (UNICODE_STRING *)(UserSessionState + 20552);
  *(_OWORD *)(UserSessionState + 20552) = 0LL;
  *(_OWORD *)(UserSessionState + 20568) = 0LL;
  *(_OWORD *)(UserSessionState + 20584) = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\System32\\win32kns.sys");
  *v3 = DestinationString;
  v4 = ZwSetSystemInformation(SystemLoadGdiDriverInSystemSpace, v3, 0x30uLL);
  if ( v4 >= 0 )
  {
    return (__int64)v3;
  }
  if ( v4 == STATUS_IMAGE_ALREADY_LOADED )
  {
    return (unsigned __int64)v3 & -(__int64)((unsigned int)UserGetLoadedImageInformation(
                                                             (wchar_t *)L"\\SystemRoot\\System32\\win32kns.sys",
                                                             v3) != 0);
  }
  return 0LL;
}
