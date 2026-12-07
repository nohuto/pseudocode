/*
 * XREFs of EtwpUpdateFileInfoDriverState
 * Callers:
 *     EtwpEnableKernelTrace
 *     EtwpInitialize
 * Callees:
 *     EtwpUpdateFileInfoDriverRegistration
 *     RtlInitUnicodeString
 *     WmiQueryTraceProviderCount
 *     WmiTraceRundownNotify
 *     ZwLoadDriver
 *     ZwUnloadDriver
 */

__int64 __fastcall EtwpUpdateFileInfoDriverState(_DWORD *a1, _DWORD *a2, int a3, __int64 *a4, int a5)
{
  int updated; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  NTSTATUS v15; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( !a3 )
  {
    if ( !a1 || (*a1 & 0x6000200) == 0 )
    {
      if ( dword_140E688F8 )
      {
        WmiTraceRundownNotify(*a4, a5);
        EtwpUpdateFileInfoDriverRegistration(0LL, v7, v8, v9);
        RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FileInfo");
        ZwUnloadDriver(&DestinationString);
        dword_140E688F8 = 0;
      }
    }
    return 0;
  }
  if ( !a2 || (*a2 & 0x6000200) == 0 )
  {
    return 0;
  }
  v10 = 0;
  if ( !(unsigned int)WmiQueryTraceProviderCount() )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FileInfo");
    v15 = ZwLoadDriver(&DestinationString);
    v12 = 0x80000000LL;
    if ( (int)(v15 + 0x80000000) >= 0 && v15 != STATUS_IMAGE_ALREADY_LOADED )
    {
      return (unsigned int)-1073741204;
    }
    dword_140E688F8 = 1;
    v10 = 1;
  }
  updated = EtwpUpdateFileInfoDriverRegistration(1LL, v12, v13, v14);
  if ( updated >= 0 )
  {
    return 0;
  }
  if ( v10 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FileInfo");
    ZwUnloadDriver(&DestinationString);
    dword_140E688F8 = 0;
  }
  return (unsigned int)updated;
}
