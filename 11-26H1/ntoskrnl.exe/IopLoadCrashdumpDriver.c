/*
 * XREFs of IopLoadCrashdumpDriver
 * Callers:
 *     IoGetDumpStack
 *     IopInitializeCrashDump
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopGetPhysicalMemoryBlock
 *     memset_0
 *     MmLoadSystemImageEx
 *     RtlImageNtHeaderEx
 *     RtlInitUnicodeString
 */

__int64 IopLoadCrashdumpDriver()
{
  int v0; // eax
  int v1; // ecx
  __int64 result; // rax
  int v3; // ecx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp+7h] BYREF
  UNICODE_STRING *v5; // [rsp+50h] [rbp+17h] BYREF
  __int64 (__fastcall *v7)(int, int, int, int, __int64, __int64); // [rsp+60h] [rbp+27h]
  __int64 (__fastcall *v8)(__int64); // [rsp+68h] [rbp+2Fh]
  __int64 (__fastcall *v9)(int, int, int, int, __int64); // [rsp+70h] [rbp+37h]
  __int64 v10; // [rsp+78h] [rbp+3Fh]
  int v11; // [rsp+80h] [rbp+47h]
  UNICODE_STRING *v12; // [rsp+88h] [rbp+4Fh]
  PVOID BaseOfImage; // [rsp+A0h] [rbp+67h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+A8h] [rbp+6Fh] BYREF
  __int64 v15; // [rsp+B0h] [rbp+77h] BYREF

  v15 = 0LL;
  memset_0(&v5, 0, 0x40uLL);
  DestinationString = 0LL;
  BaseOfImage = 0LL;
  if ( CrashdmpImageEntry )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\System32\\Drivers\\crashdmp.sys");
  v0 = MmLoadSystemImageEx(&DestinationString, 0LL, 0LL, 0LL, 0, &v15, &BaseOfImage);
  v1 = 0;
  if ( v0 != -1073741554 )
  {
    v1 = v0;
  }
  if ( v1 < 0 )
  {
    return (unsigned int)v1;
  }
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &OutHeaders);
  if ( !OutHeaders )
  {
    return 3221225473LL;
  }
  v5 = &IoArcBootDeviceName;
  v12 = &PoHiberFileRoot;
  if ( !IopGetPhysicalMemoryBlock() )
  {
    return 3221225626LL;
  }
  v7 = IopLoadCrashdmpImage;
  v8 = MmUnloadSystemImage;
  v10 = IopReportBugCheckProgress;
  v9 = HvlGetEncryptedData;
  if ( VslVsmEnabled )
  {
    v3 = ((HvlpFlags & 2) != 0) + 1;
  }
  else
  {
    v3 = 0;
  }
  v11 = v3;
  qword_140E663D8 = (__int64)IopWheaSelLogCheckPoint;
  CrashdmpCallTable = 1;
  qword_140E663D0 = (__int64)IopWheaSelLogError;
  dword_140E66364 = 17;
  qword_140E663E0 = (__int64)&IopWheaSelLogCheckPointEx;
  result = guard_dispatch_icall_no_overrides((__int64)&v5, &CrashdmpCallTable);
  if ( (int)result >= 0 )
  {
    CrashdmpImageEntry = v15;
    CrashdmpImageBase = BaseOfImage;
    return 0LL;
  }
  return result;
}
