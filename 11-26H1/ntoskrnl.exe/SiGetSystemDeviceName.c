/*
 * XREFs of SiGetSystemDeviceName
 * Callers:
 *     IopFindSystemDevice
 *     SyspartDirectGetFirmwareSystemPartition
 *     SyspartDirectGetSystemDisk
 *     SyspartDirectGetSystemPartition
 *     SyspartGetFirmwarePartition
 *     SyspartGetSystemPartition
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     SiGetFirmwareType
 */

__int64 __fastcall SiGetSystemDeviceName(__int64 a1, volatile void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int FirmwareType; // eax
  int v8; // esi
  __int64 v9; // rbx
  unsigned int v10; // ebx
  PVOID P[6]; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0;
  P[0] = 0LL;
  FirmwareType = SiGetFirmwareType();
  v8 = guard_dispatch_icall_no_overrides(FirmwareType, P);
  if ( v8 >= 0 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( *((_WORD *)P[0] + v9) );
    v10 = 2 * v9 + 2;
    if ( a2 && a3 >= v10 )
    {
      v8 = 0;
      if ( KeGetCurrentThread()->PreviousMode )
      {
        RtlCopyToUser(a2, P[0], v10);
      }
      else
      {
        RtlCopyVolatileMemory(a2, P[0], v10);
      }
    }
    else
    {
      v8 = -1073741789;
    }
    *a4 = v10;
  }
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  return (unsigned int)v8;
}
