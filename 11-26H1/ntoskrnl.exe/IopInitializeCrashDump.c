/*
 * XREFs of IopInitializeCrashDump
 * Callers:
 *     IoConfigureCrashDump
 *     IoInitializeCrashDump
 *     IopInitCrashDumpRegCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExUuidCreate
 *     FsRtlIssueFileNotificationFsctl
 *     IopDumpTraceInitializeCrashDumpFailure
 *     IopDumpTraceLoadCrashDumpDriverFailure
 *     IopInitializeRemovePagesArray
 *     IopLoadCrashdumpDriver
 *     IopReadDumpRegistry
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlStringFromGUIDEx
 *     RtlUnicodeStringToAnsiString
 *     SecureDump_GetSecureDumpSettings
 */

char __fastcall IopInitializeCrashDump(__int64 Handle, UNICODE_STRING *a2)
{
  NTSTATUS v4; // eax
  int CrashdumpDriver; // eax
  int v7; // eax
  HANDLE v8; // rcx
  __int64 v9; // rdx
  PVOID Object; // [rsp+30h] [rbp-49h] BYREF
  __int64 v11; // [rsp+38h] [rbp-41h] BYREF
  int v12; // [rsp+40h] [rbp-39h]
  UNICODE_STRING GuidString; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v14[3]; // [rsp+60h] [rbp-19h] BYREF
  int v15; // [rsp+78h] [rbp-1h]
  int v16; // [rsp+7Ch] [rbp+3h]
  char v17; // [rsp+80h] [rbp+7h]
  __int16 v18; // [rsp+81h] [rbp+8h]
  char v19; // [rsp+83h] [rbp+Ah]

  LODWORD(Object) = 0;
  v11 = 0LL;
  v12 = 0;
  if ( ForceDumpDisabled || !AllowCrashDump )
  {
    return 0;
  }
  if ( dword_140E0AAE4 == -1073741811 )
  {
    v4 = ExUuidCreate(&Guid);
    dword_140E0AAE4 = v4;
    if ( v4 == 1073872982 )
    {
      dword_140E0AAE4 = 0;
    }
    else if ( v4 < 0 )
    {
      goto LABEL_9;
    }
    *(_QWORD *)&GuidString.Length = 5111808LL;
    GuidString.Buffer = (wchar_t *)v14;
    dword_140E0AAE4 = RtlStringFromGUIDEx(&Guid, &GuidString, 0);
    if ( dword_140E0AAE4 >= 0 )
    {
      dword_140E0AAE4 = RtlUnicodeStringToAnsiString(&DestinationString, &GuidString, 0);
    }
  }
LABEL_9:
  IopReadDumpRegistry(Handle, &Object);
  if ( CrashdmpImageEntry && CrashdmpDumpBlock && CrashdmpInitialized || !(_DWORD)Object )
  {
    return 1;
  }
  if ( CrashdmpImageEntry || (CrashdumpDriver = IopLoadCrashdumpDriver(), CrashdumpDriver >= 0) )
  {
    if ( (int)SecureDump_GetSecureDumpSettings((__int64)&v11) < 0 )
    {
      return 0;
    }
    if ( (_BYTE)v11 )
    {
      if ( !qword_140E663C8 )
      {
        return 0;
      }
      v15 = HIDWORD(v11);
      v16 = v12;
      v14[1] = SecureDump_Get_SecureDumpHeader;
      v17 = BYTE1(v11);
      v14[2] = SecureDump_Encrypt_DmpData;
      v14[0] = 40LL;
      v18 = 0;
      v19 = 0;
      if ( (int)guard_dispatch_icall_no_overrides((__int64)v14) < 0 )
      {
        return 0;
      }
    }
    GuidString = *a2;
    v7 = guard_dispatch_icall_no_overrides(Handle, &CrashdmpDumpBlock, &GuidString);
    if ( v7 < 0 )
    {
      CrashdmpDumpBlock = 0LL;
      IopDumpTraceInitializeCrashDumpFailure(v7);
      return 0;
    }
    CrashdmpInitialized = 1;
    *(_DWORD *)(CrashdmpDumpBlock + 1436) = dword_140E0AAE4;
    *(UUID *)(CrashdmpDumpBlock + 1440) = Guid;
    *(STRING *)(CrashdmpDumpBlock + 1456) = DestinationString;
    v8 = *(HANDLE *)(CrashdmpDumpBlock + 1352);
    if ( !v8 )
    {
      if ( !Handle )
      {
LABEL_29:
        if ( *(_DWORD *)(CrashdmpDumpBlock + 1336) == 6 && *(_QWORD *)(CrashdmpDumpBlock + 8) )
        {
          if ( UseRemovePagesArray )
          {
            IopInitializeRemovePagesArray();
          }
        }
        return 1;
      }
      v8 = (HANDLE)Handle;
    }
    Object = 0LL;
    if ( ObReferenceObjectByHandle(v8, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL) >= 0 )
    {
      FsRtlIssueFileNotificationFsctl((PFILE_OBJECT)Object, v9, (__int128 *)&FILE_TYPE_NOTIFICATION_GUID_CRASHDUMP_FILE);
      ObfDereferenceObject(Object);
    }
    goto LABEL_29;
  }
  IopDumpTraceLoadCrashDumpDriverFailure(CrashdumpDriver);
  return 0;
}
