/*
 * XREFs of MakeExportSuppressedPfnValid
 * Callers:
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 * Callees:
 *     __security_check_cookie
 */

int __fastcall MakeExportSuppressedPfnValid(__int64 a1)
{
  int result; // eax
  int v3; // [rsp+30h] [rbp-9h] BYREF
  __int64 ProcessInformation; // [rsp+38h] [rbp-1h] BYREF
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp+7h] BYREF
  _QWORD VmInformation[5]; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v7[2]; // [rsp+78h] [rbp+3Fh] BYREF

  ProcessInformation = 7LL;
  v3 = 0;
  result = ZwQueryInformationProcess(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             ProcessMitigationPolicy,
             &ProcessInformation,
             8u,
             0LL);
  if ( result >= 0 && (ProcessInformation & 0x200000000LL) != 0 )
  {
    VirtualAddresses.NumberOfBytes = 4096LL;
    VirtualAddresses.VirtualAddress = (PVOID)(a1 & 0xFFFFFFFFFFFFF000uLL);
    v7[1] = 4LL;
    VmInformation[1] = &v3;
    v7[0] = a1 & 0xFFF;
    VmInformation[2] = v7;
    VmInformation[0] = 1LL;
    VmInformation[3] = 0LL;
    VmInformation[4] = 0LL;
    return ZwSetInformationVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             (VIRTUAL_MEMORY_INFORMATION_CLASS)2,
             1uLL,
             &VirtualAddresses,
             VmInformation,
             0x28u);
  }
  return result;
}
