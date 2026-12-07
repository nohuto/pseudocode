/*
 * XREFs of ?InitPreviousUserString@@YAXXZ
 * Callers:
 *     ?CreateProfileUserName@@YAPEAU_UNICODE_STRING@@PEAU?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@@Z
 *     OpenCacheKeyEx
 * Callees:
 *     GetProcessLuid
 */

void __fastcall InitPreviousUserString(__int64 a1, __int64 a2, __int64 a3)
{
  _LUID *UserSessionState; // rbx
  __int64 HighPart; // rdx
  __int64 v5; // r8
  _LUID v6; // rcx
  __int64 v7; // rbx
  UNICODE_STRING *v8; // rbx
  UNICODE_STRING KeyPath; // [rsp+20h] [rbp-18h] BYREF
  _LUID AuthenticationId; // [rsp+40h] [rbp+8h] BYREF

  AuthenticationId = 0LL;
  KeyPath = 0LL;
  UserSessionState = (_LUID *)W32GetUserSessionState(a1, a2, a3);
  GetProcessLuid(0LL, &AuthenticationId);
  v6 = AuthenticationId;
  if ( AuthenticationId.LowPart != UserSessionState[8650].LowPart
    || (HighPart = (unsigned int)UserSessionState[8650].HighPart, AuthenticationId.HighPart != (_DWORD)HighPart) )
  {
    UserSessionState[8650] = AuthenticationId;
    v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(v6, HighPart, v5);
    if ( AuthenticationId.LowPart == 999 && !AuthenticationId.HighPart || RtlFormatCurrentUserKeyPath(&KeyPath) < 0 )
    {
      v8 = (UNICODE_STRING *)(v7 + 69184);
      RtlCopyUnicodeString(v8, &stru_140257B30);
    }
    else
    {
      v8 = (UNICODE_STRING *)(v7 + 69184);
      RtlCopyUnicodeString(v8, &KeyPath);
      RtlFreeUnicodeString(&KeyPath);
    }
    RtlAppendUnicodeToString(v8, L"\\");
  }
}
