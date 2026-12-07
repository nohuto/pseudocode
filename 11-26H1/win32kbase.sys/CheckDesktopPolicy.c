/*
 * XREFs of CheckDesktopPolicy
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     OpenCacheKeyEx
 *     UserSetLastError
 */

__int64 __fastcall CheckDesktopPolicy(PCUNICODE_STRING Source, PCWSTR SourceString, __int64 a3)
{
  const WCHAR *v3; // rdi
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v8; // zf
  __int64 v9; // rcx
  HANDLE v10; // rbx
  int v11; // ebx
  BYTE *Text; // rdx
  __int64 v13; // rbx
  HANDLE v14; // rsi
  NTSTATUS v16; // ebx
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int128 KeyValueInformation; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v22[80]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = SourceString;
  ResultLength = 0;
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  UserSessionState = W32GetUserSessionState(Source, SourceString, a3);
  v8 = (*(_DWORD *)(UserSessionState + 63912) & 6) == 0;
  v9 = *(_DWORD *)(UserSessionState + 63912) & 6;
  v17 = *(_DWORD *)(UserSessionState + 63912) & 6;
  if ( v8 )
  {
    return 0LL;
  }
  v10 = *(HANDLE *)(W32GetUserSessionState(v9, v6, v7) + 64672);
  if ( PsGetCurrentProcessId() == v10 )
  {
    return 0LL;
  }
  if ( ((unsigned __int64)v3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    goto LABEL_9;
  }
  MessageResourceEntry = 0LL;
  v11 = 0;
  if ( RtlFindMessage(hModuleWinKernel, 0xBu, 0, (unsigned __int16)v3, &MessageResourceEntry) < 0 )
  {
    goto LABEL_14;
  }
  Text = MessageResourceEntry->Text;
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( *(_WORD *)&Text[2 * v13] );
  v11 = v13 - 2;
  if ( v11 >= 0 )
  {
    if ( v11 > 79 )
    {
      v11 = 79;
    }
    memmove(v22, Text, 2LL * (unsigned int)v11);
LABEL_14:
    v22[v11] = 0;
  }
  v3 = v22;
LABEL_9:
  do
  {
    v14 = OpenCacheKeyEx(Source, 4LL, 0x20019u, &v17);
    if ( !v14 )
    {
      break;
    }
    RtlInitUnicodeString(&DestinationString, v3);
    v16 = ZwQueryValueKey(v14, &DestinationString, KeyValueBasicInformation, &KeyValueInformation, 0x10u, &ResultLength);
    ZwClose(v14);
    if ( (v16 & 0xC0000000) != 0xC0000000 )
    {
      UserSetLastError(1260);
      return 1LL;
    }
  }
  while ( v17 );
  return 0LL;
}
