/*
 * XREFs of IopWriteTriageDumpToFirmware
 * Callers:
 *     IopWriteCapsuleTriageDumpToFirmware
 *     IoWriteCrashDump
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiScanBugCheckCallbackList
 *     MmGetPhysicalAddress
 */

__int64 __fastcall IopWriteTriageDumpToFirmware(PHYSICAL_ADDRESS *BaseAddress)
{
  unsigned __int64 v3; // rsi
  PHYSICAL_ADDRESS *v4; // rdi
  char *v5; // rbp
  __int64 v6; // rax
  PHYSICAL_ADDRESS *v7; // r14
  LONGLONG QuadPart; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  PVOID BaseAddressa; // [rsp+40h] [rbp+8h] BYREF

  if ( !BaseAddress )
  {
    return 3221225635LL;
  }
  v3 = 262172LL;
  BaseAddressa = &BaseAddress[512];
  v4 = BaseAddress;
  BaseAddress[514].LowPart = 28;
  *(_OWORD *)BaseAddressa = CrashdmpGuid;
  *((_DWORD *)BaseAddressa + 5) = 458752;
  *((_DWORD *)BaseAddressa + 6) = 262172;
  v5 = (char *)BaseAddressa;
  do
  {
    v6 = 4096LL;
    v7 = v4;
    if ( v3 < 0x1000 )
    {
      v6 = v3;
    }
    v4->QuadPart = v6;
    v4[1] = MmGetPhysicalAddress(v5);
    QuadPart = v4->QuadPart;
    v4 += 2;
    v5 += QuadPart;
    v3 -= QuadPart;
  }
  while ( v3 );
  v4->QuadPart = 0LL;
  v7[3].QuadPart = 0LL;
  PhysicalAddress = MmGetPhysicalAddress(BaseAddress);
  KiScanBugCheckCallbackList();
  return guard_dispatch_icall_no_overrides((__int64)&BaseAddressa, 1LL, PhysicalAddress.QuadPart);
}
