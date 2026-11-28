/*
 * XREFs of ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x1801F551C
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801F5648 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingId.c)
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1801F58AC (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800BE890 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::GetCurrentUserSid(HSTRING *this, struct Windows::Internal::String *a2)
{
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  int v5; // ebx
  NTSTATUS v6; // ebx
  HANDLE TokenHandle; // [rsp+38h] [rbp-39h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-31h] BYREF
  DWORD ReturnLength; // [rsp+50h] [rbp-21h] BYREF
  PSID TokenInformation[12]; // [rsp+58h] [rbp-19h] BYREF

  TokenHandle = 0LL;
  ReturnLength = 0;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x20008u, &TokenHandle)
    && (memset_0(TokenInformation, 0, 0x58uLL),
        GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength)) )
  {
    v6 = RtlConvertSidToUnicodeString(&UnicodeString, TokenInformation[0], 1u);
    if ( v6 >= 0 )
    {
      v5 = Windows::Internal::String::Initialize(this, UnicodeString.Buffer, UnicodeString.Length >> 1);
      if ( v5 >= 0 )
        v5 = 0;
    }
    else
    {
      v5 = v6 | 0x10000000;
    }
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)v5;
}
