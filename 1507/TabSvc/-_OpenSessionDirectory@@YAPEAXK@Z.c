/*
 * XREFs of ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180002D7C
 * Callers:
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180002C9C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18001A59C (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180002500 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180004B10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18000B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BF72 (memset_0.c)
 *     WPP_SF_sd @ 0x180019168 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180019230 (WPP_SF_sS.c)
 */

HANDLE __fastcall _OpenSessionDirectory(unsigned int a1)
{
  NTSTATUS v2; // eax
  HANDLE FileHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SourceString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v8[526]; // [rsp+82h] [rbp-7Eh] BYREF

  FileHandle = 0LL;
  SourceString = 0;
  memset_0(v8, 0, 0x206uLL);
  if ( a1 )
    StringCchPrintfW((unsigned __int16 *)&SourceString, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  else
    StringCchCopyW((unsigned __int16 *)&SourceString, 0x104uLL, L"\\BaseNamedObjects");
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      (__int64)&SourceString);
  RtlInitUnicodeString(&DestinationString, &SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v2 < 0 )
  {
    FileHandle = 0LL;
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
        (unsigned int)"PENSERVICE__OpenSessionDirectory",
        v2);
  }
  return FileHandle;
}
