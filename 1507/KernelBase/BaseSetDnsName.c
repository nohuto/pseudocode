/*
 * XREFs of BaseSetDnsName @ 0x1800C33B0
 * Callers:
 *     SetComputerNameEx2W @ 0x18002BB80 (SetComputerNameEx2W.c)
 * Callees:
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x18002BF2C (BaseSetNameInReg.c)
 *     GetProcAddressForCaller @ 0x18002F0B0 (GetProcAddressForCaller.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     DnsHostnameToComputerNameExW @ 0x1800C11D0 (DnsHostnameToComputerNameExW.c)
 *     BaseSetNetbiosName @ 0x1800C3540 (BaseSetNetbiosName.c)
 */

__int64 __fastcall BaseSetDnsName(WCHAR *Data, int a2)
{
  HMODULE Library; // rax
  unsigned int v5; // ebx
  HMODULE v6; // rdi
  __int64 (__fastcall *ProcAddressForCaller)(WCHAR *, __int64); // rax
  int v8; // esi
  int v9; // edi
  NTSTATUS LastNtStatus; // eax
  int v12; // edi
  DWORD nSize; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+28h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  WCHAR ComputerName[16]; // [rsp+48h] [rbp-28h] BYREF
  PVOID *retaddr; // [rsp+88h] [rbp+18h]

  Library = LoadLibraryExW(L"DNSAPI.DLL", 0LL, 0);
  v5 = 0;
  v6 = Library;
  if ( !Library )
    return 0LL;
  ProcAddressForCaller = (__int64 (__fastcall *)(WCHAR *, __int64))GetProcAddressForCaller(
                                                                     (__int64)Library,
                                                                     "DnsValidateName_W",
                                                                     retaddr);
  if ( !ProcAddressForCaller )
  {
    FreeLibrary(v6);
    return 0LL;
  }
  v8 = ProcAddressForCaller(Data, 3LL);
  FreeLibrary(v6);
  if ( v8 && v8 != 9556 )
  {
    v9 = -1073741811;
LABEL_7:
    BaseSetLastNTError(v9);
    return 0LL;
  }
  v9 = BaseSetNameInReg(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"NV Hostname",
         Data);
  if ( v9 < 0 )
    goto LABEL_7;
  RtlInitUnicodeString(&DestinationString, Data);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  memset_0(ComputerName, 0, sizeof(ComputerName));
  nSize = 16;
  if ( a2 )
  {
    if ( DnsHostnameToComputerNameExW(DestinationString.Buffer, ComputerName, &nSize) )
      goto LABEL_15;
    LastNtStatus = RtlGetLastNtStatus();
  }
  else
  {
    LastNtStatus = RtlDnsHostNameToComputerName(&UnicodeString, &DestinationString, 1u);
  }
  v9 = LastNtStatus;
LABEL_15:
  if ( v9 < 0 )
    goto LABEL_7;
  if ( a2 )
  {
    v12 = BaseSetNetbiosName(ComputerName);
  }
  else
  {
    v12 = BaseSetNetbiosName(UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
  }
  LOBYTE(v5) = v12 != 0;
  return v5;
}
