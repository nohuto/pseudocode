/*
 * XREFs of PiProcessQueryAndCancelRemoval
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PipSendTargetDeviceQueryRemoveNotification
 *     PiSendTargetDeviceRemoveCanceledNotification
 *     PnpAllocateCriticalMemory
 *     PnpFinalizeVetoedRemove
 *     PnpNotifyUserModeDeviceRemoval
 */

__int64 __fastcall PiProcessQueryAndCancelRemoval(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *Interval,
        const void **a7)
{
  UNICODE_STRING *v11; // r15
  int v12; // ebx
  unsigned int v13; // edx
  char *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rsi
  _WORD *CriticalMemory; // rax
  _WORD *v18; // rdi
  _WORD *v19; // rdx
  unsigned int v21[22]; // [rsp+30h] [rbp-58h] BYREF

  v21[0] = 0;
  v11 = (UNICODE_STRING *)(Interval + 2);
  v12 = PnpNotifyUserModeDeviceRemoval(
          a2,
          *a7,
          &GUID_TARGET_DEVICE_QUERY_REMOVE,
          (__int64)Interval,
          (__int64)(Interval + 2),
          v21);
  if ( v12 >= 0 )
  {
    if ( (int)PipSendTargetDeviceQueryRemoveNotification(a2, a5, a4, (__int64)Interval) >= 0 )
    {
      v12 = PipSendQueryRemoveIrpAndCheckOpenHandles(a1, a2, a3, a4, a5, (LARGE_INTEGER)Interval);
      if ( v12 >= 0 )
      {
        return (unsigned int)v12;
      }
      PiSendTargetDeviceRemoveCanceledNotification(a5, a4);
    }
    else
    {
      v12 = -2147483608;
    }
    v18 = 0LL;
    PnpFinalizeVetoedRemove(a2, *Interval, v11);
    v19 = *a7;
  }
  else
  {
    PnpFinalizeVetoedRemove(a2, *Interval, v11);
    if ( !v21[0] )
    {
      return (unsigned int)v12;
    }
    v13 = 0;
    v14 = (char *)*a7;
    do
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( *(_WORD *)&v14[2 * v15] );
      ++v13;
      v14 += 2 * v15 + 2;
    }
    while ( v13 < v21[0] );
    v16 = (v14 - (_BYTE *)*a7) >> 1;
    CriticalMemory = PnpAllocateCriticalMemory(a1, POOL_FLAG_PAGED, 2LL * (unsigned int)(v16 + 1), 0x4B706E50u);
    v18 = CriticalMemory;
    if ( !CriticalMemory )
    {
      return (unsigned int)-1073741670;
    }
    memmove(CriticalMemory, *a7, 2LL * (unsigned int)v16);
    v19 = v18;
    v18[(unsigned int)(v16 + 1) - 1] = 0;
  }
  PnpNotifyUserModeDeviceRemoval(a2, v19, &GUID_TARGET_DEVICE_REMOVE_CANCELLED, 0LL, 0LL, 0LL);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 'KpnP');
  }
  return (unsigned int)v12;
}
