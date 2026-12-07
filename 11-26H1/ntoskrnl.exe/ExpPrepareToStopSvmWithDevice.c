/*
 * XREFs of ExpPrepareToStopSvmWithDevice
 * Callers:
 *     ExpStopSharingAddressSpaceWithDevice
 * Callees:
 *     ExpSendStopPageRequestsForPasidIoctl
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 */

__int64 __fastcall ExpPrepareToStopSvmWithDevice(struct _DEVICE_OBJECT *a1, __int64 a2, int a3)
{
  int v5; // edx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  int v8; // eax
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  int v12; // [rsp+48h] [rbp+20h] BYREF

  v5 = ExpSendStopPageRequestsForPasidIoctl(a1, a2, a3);
  if ( v5 >= 0 )
  {
    v12 = a3;
    v8 = ExSvmBeginDeviceReset(a1, (__int64)&v12, v6, v7);
    v5 = v8;
    if ( v8 < 0 )
    {
      if ( v8 == -1073741637 )
      {
        return 0;
      }
    }
    else
    {
      return (unsigned int)ExSvmFinalizeDeviceReset(a1, (unsigned int)v8, v9, v10);
    }
  }
  return (unsigned int)v5;
}
