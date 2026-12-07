/*
 * XREFs of MmCreateMirror
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     MmDuplicateMemory
 *     SeSinglePrivilegeCheck
 *     ZwQueryLicenseValue
 */

NTSTATUS MmCreateMirror(void)
{
  KPROCESSOR_MODE PreviousMode; // dl
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-40h] BYREF
  __int128 v3; // [rsp+40h] [rbp-30h] BYREF
  __int128 v4; // [rsp+50h] [rbp-20h]
  __int64 v5; // [rsp+60h] [rbp-10h]
  int Data; // [rsp+80h] [rbp+10h] BYREF
  ULONG ResultDataSize; // [rsp+88h] [rbp+18h] BYREF
  ULONG Type; // [rsp+90h] [rbp+20h] BYREF

  *(_QWORD *)&ValueName.Length = 4194366LL;
  v5 = 0LL;
  Type = 0;
  Data = 0;
  ValueName.Buffer = L"Kernel-MemoryMirroringSupported";
  ResultDataSize = 4;
  v3 = 0LL;
  v4 = 0LL;
  if ( ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize) < 0 || Data != 1 )
  {
    return STATUS_LICENSE_VIOLATION;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  v3 = off_140E006B0;
  *(__int64 (__fastcall **)())&v4 = off_140E006C0[0];
  LODWORD(v5) = 2;
  *((_QWORD *)&v4 + 1) = (unsigned __int64)off_140E006D0 & -(__int64)((dword_140FC0214 & 2) != 0);
  return MmDuplicateMemory((__int64)&v3);
}
