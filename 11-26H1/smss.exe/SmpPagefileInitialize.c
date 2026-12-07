/*
 * XREFs of SmpPagefileInitialize
 * Callers:
 *     SmpAsyncMemoryConfiguration
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpLogFailure
 *     SmpQueryDedicatedDumpSetting
 *     SmpQueryDwordFromRegistry
 */

__int64 SmpPagefileInitialize()
{
  WCHAR *NtSystemRoot; // rax
  WCHAR v1; // ax
  NTSTATUS v2; // ebx
  int v3; // edx
  __int64 v5; // rcx
  int v6; // eax
  int v7; // ecx
  bool v8; // bl
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING v11; // [rsp+28h] [rbp-D8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v14[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 SystemInformation; // [rsp+88h] [rbp-78h] BYREF
  __int64 v16; // [rsp+98h] [rbp-68h]
  _OSVERSIONINFOW VersionInformation; // [rsp+A0h] [rbp-60h] BYREF
  char v18; // [rsp+1BAh] [rbp+BAh]

  v13[0] = 11141288LL;
  v14[0] = 8388734LL;
  v13[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Memory Management";
  v14[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl";
  memset(&ObjectAttributes.ObjectName, 0, 32);
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  memset_0(&VersionInformation, 0, 0x11CuLL);
  v16 = 0LL;
  qword_140031BE8 = (__int64)&SmpPagingFileDescriptorList;
  SmpPagingFileDescriptorList = &SmpPagingFileDescriptorList;
  qword_140031BC8 = (__int64)&SmpVolumeDescriptorList;
  SmpVolumeDescriptorList = (__int64)&SmpVolumeDescriptorList;
  SystemInformation = 0LL;
  NtQuerySystemInformation(SystemPhysicalMemoryInformation, &SystemInformation, 0x18u, 0LL);
  SmpMemorySize = SystemInformation;
  SmpHighestPhysicalAddress = v16;
  NtSystemRoot = RtlGetNtSystemRoot();
  v1 = RtlUpcaseUnicodeChar(*NtSystemRoot);
  ObjectAttributes.RootDirectory = 0LL;
  SmpOsVolumeLetter = v1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v13;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  v2 = NtOpenKey(&SmpMmKey, 0x2001Fu, &ObjectAttributes);
  if ( v2 < 0 )
  {
    v3 = 583;
LABEL_3:
    SmpLogFailure("SmpPagefileInitialize", v3, v2);
    return (unsigned int)v2;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v14;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenKey(&SmpCrashDumpKey, 0x2001Fu, &ObjectAttributes);
  if ( v2 < 0 )
  {
    v3 = 600;
    goto LABEL_3;
  }
  LODWORD(v10) = 0;
  v6 = SmpQueryDwordFromRegistry(v5, &v11, 4, &v10, v10, 2228256LL, (__int64)L"CrashDumpEnabled");
  v7 = v10;
  if ( v6 < 0 )
  {
    v7 = 4;
  }
  SmpDumpType = v7;
  SmpUseDedicatedDumpFile = SmpQueryDedicatedDumpSetting();
  LODWORD(v10) = 0;
  v8 = 0;
  if ( (int)SmpQueryDwordFromRegistry(v9, &v11, 0, &v10, v10, 1572886LL, (__int64)L"FilterPages") >= 0 )
  {
    v8 = (_DWORD)v10 != 0;
  }
  SmpUseFilterPagesDumpFile = v8;
  SmpForceCopyDumpFile = (SmpSystemWriteConstraintInfo & 4) != 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( RtlGetVersion(&VersionInformation) >= 0 && v18 == 1 )
  {
    SmpClientSku = 1;
  }
  return 0LL;
}
