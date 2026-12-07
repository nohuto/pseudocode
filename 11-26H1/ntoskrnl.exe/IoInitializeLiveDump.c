/*
 * XREFs of IoInitializeLiveDump
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     EtwRegister
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKey
 *     MmQueryMemoryRanges
 *     ObCloseHandle
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void IoInitializeLiveDump()
{
  UNICODE_STRING v0; // [rsp+30h] [rbp-50h] BYREF
  __int128 v1; // [rsp+40h] [rbp-40h] BYREF
  __int128 v2; // [rsp+50h] [rbp-30h]
  _OWORD v3[2]; // [rsp+60h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+10h] BYREF
  PVOID P; // [rsp+98h] [rbp+18h] BYREF

  Handle = 0LL;
  *(_QWORD *)&v0.Length = 8257660LL;
  v0.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\DeviceGuard";
  P = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  memset(v3, 0, 24);
  EtwRegister(&LiveDumpProvGuid, IopLiveDumpTracingControlCallback, 0LL, &IopLiveDumpEtwRegHandle);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06D80, 0LL, 0LL);
  if ( IopOpenRegistryKey(&Handle, 0LL, &v0, 0x20019u, 0) >= 0 )
  {
    if ( IopGetRegistryValue(Handle, L"NoSecrets", 4, &P) >= 0 )
    {
      ExFreePoolWithTag(P, 0);
    }
    ObCloseHandle(Handle, 0);
  }
  *(_QWORD *)&v2 = 0LL;
  memset((char *)v3 + 4, 0, 20);
  *(_QWORD *)&v1 = 0xF00000001LL;
  *((_QWORD *)&v2 + 1) = 0x40000000LL;
  *((_QWORD *)&v1 + 1) = -2LL;
  LODWORD(v3[0]) = 0x80000000;
  if ( (int)MmQueryMemoryRanges(&v1) >= 0 && *((_QWORD *)&v3[0] + 1) )
  {
    IOSpaceEnabled = 1;
    if ( *(_QWORD *)&v3[1] )
    {
      ExFreePoolWithTag(*(PVOID *)&v3[1], 0);
    }
  }
}
