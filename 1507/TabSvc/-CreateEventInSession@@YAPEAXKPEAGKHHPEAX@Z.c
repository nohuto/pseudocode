/*
 * XREFs of ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x1800074A0
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800054E0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800064F0 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006640 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180002500 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180002C9C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180004B10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18000B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BF72 (memset_0.c)
 *     WPP_SF_s @ 0x18001910C (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180019168 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180019230 (WPP_SF_sS.c)
 *     WPP_SF_sSd @ 0x18001A70C (WPP_SF_sSd.c)
 */

HANDLE __fastcall CreateEventInSession(unsigned int a1, PCWSTR SourceString, __int64 a3, int a4, int a5, void *a6)
{
  NTSTATUS v9; // eax
  HANDLE v10; // rbx
  NTSTATUS v11; // eax
  int v12; // r8d
  CServiceModule *v13; // rcx
  HANDLE result; // rax
  HANDLE EventHandle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+40h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES v17; // [rsp+48h] [rbp-C0h] BYREF
  _UNICODE_STRING v18; // [rsp+78h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR SourceStringa; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v22[526]; // [rsp+CAh] [rbp-3Eh] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16LL,
      &WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      "PENSERVICE_CreateEventInSession");
  EventHandle = 0LL;
  FileHandle = 0LL;
  SourceStringa = 0;
  memset_0(v22, 0, 0x206uLL);
  if ( a1 )
    StringCchPrintfW((unsigned __int16 *)&SourceStringa, 260LL, L"\\Sessions\\%d\\BaseNamedObjects", a1);
  else
    StringCchCopyW((char *)&SourceStringa, 260LL, (char *)L"\\BaseNamedObjects");
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      (__int64)&SourceStringa);
  RtlInitUnicodeString(&DestinationString, &SourceStringa);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenDirectoryObject(&FileHandle, 4u, &ObjectAttributes);
  if ( v9 < 0 )
  {
    FileHandle = 0LL;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      goto LABEL_14;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      (unsigned int)"PENSERVICE__OpenSessionDirectory",
      v9);
  }
  v10 = FileHandle;
  if ( FileHandle )
  {
    RtlInitUnicodeString(&v18, SourceString);
    v17.Length = 48;
    v17.RootDirectory = v10;
    v17.Attributes = 0;
    v17.ObjectName = &v18;
    v17.SecurityDescriptor = a6;
    v17.SecurityQualityOfService = 0LL;
    v11 = NtCreateEvent(&EventHandle, 0x1F0003u, &v17, (EVENT_TYPE)(a4 == 0), 0);
    if ( v11 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_sSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          17,
          v12,
          (unsigned int)"PENSERVICE_CreateEventInSession",
          (__int64)SourceString,
          v11);
      EventHandle = 0LL;
    }
    NtClose(v10);
  }
  v13 = WPP_GLOBAL_Control;
LABEL_14:
  result = EventHandle;
  if ( !EventHandle )
  {
    if ( v13 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 4) != 0 )
      WPP_SF_s(
        *((_QWORD *)v13 + 2),
        18LL,
        &WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
        "PENSERVICE_CreateEventInSession");
    result = OpenEventInSession(a1, SourceString);
    v13 = WPP_GLOBAL_Control;
    EventHandle = result;
  }
  if ( v13 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v13 + 2),
      19LL,
      &WPP_57b110cfa9802ec15662463092156aa9_Traceguids,
      "PENSERVICE_CreateEventInSession");
    return EventHandle;
  }
  return result;
}
