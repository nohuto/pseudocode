/*
 * XREFs of NtOpenKeyEx
 * Callers:
 *     AdtpObjsInitialize
 *     DifNtOpenKeyExWrapper
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeWork
 *     NtOpenKey
 *     RtlInitFunctionalityCache
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     KeExpandKernelStackAndCallout
 */

NTSTATUS NtOpenKeyEx(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG OpenOptions)
{
  __int64 v5; // r10
  unsigned int v6; // r11d
  unsigned int v7; // r9d
  NTSTATUS v8; // r8d
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h]
  __int128 Parameter; // [rsp+38h] [rbp-40h] BYREF
  __int128 v13; // [rsp+48h] [rbp-30h]
  __int128 v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-10h]

  v11 = 0LL;
  LODWORD(v15) = 0;
  v10 = 0LL;
  Parameter = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v10);
  *((_QWORD *)&Parameter + 1) = v5;
  v15 = 0LL;
  *(_QWORD *)&Parameter = 0LL;
  *(_QWORD *)&v13 = v6;
  *((_QWORD *)&v13 + 1) = ObjectAttributes;
  v14 = v7;
  LOBYTE(v15) = KeGetCurrentThread()->PreviousMode;
  KeExpandKernelStackAndCallout(CmOpenKeyCallout, &Parameter, 0x4800uLL);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v10);
  return v8;
}
