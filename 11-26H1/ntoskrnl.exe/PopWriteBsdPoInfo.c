/*
 * XREFs of PopWriteBsdPoInfo
 * Callers:
 *     PopBsdFlush
 * Callees:
 *     __security_check_cookie
 *     KeQueryPerformanceCounter
 *     memmove
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceBsdWriteTime
 *     PopQpcTimeInMs
 *     PopReleaseRwLock
 *     RtlCompareMemory
 *     RtlSetSystemBootStatus
 */

__int64 __fastcall PopWriteBsdPoInfo(__int32 BootStatusInformationClass)
{
  ULONG v2; // esi
  const void *v3; // r14
  void *v4; // rbp
  size_t v5; // rbx
  NTSTATUS v6; // esi
  unsigned int v7; // eax
  LARGE_INTEGER v9; // [rsp+20h] [rbp-78h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-70h] BYREF
  _BYTE DataBuffer[64]; // [rsp+30h] [rbp-68h] BYREF

  v2 = 64;
  memset_0(DataBuffer, 0, sizeof(DataBuffer));
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( BootStatusInformationClass == 7 )
  {
    v3 = &PopBsdPowerTransition;
    v4 = &PopBsdPowerTransitionOnDisk;
    goto LABEL_5;
  }
  if ( BootStatusInformationClass == 16 )
  {
    v3 = &PopBsdPowerTransitionExtension;
    v4 = &PopBsdPowerTransitionExtensionOnDisk;
LABEL_5:
    v5 = 32LL;
    v2 = 32;
    goto LABEL_6;
  }
  if ( BootStatusInformationClass != 14 )
  {
    v6 = STATUS_INVALID_PARAMETER;
    goto LABEL_10;
  }
  v3 = &PopBsdPhysicalPowerButtonInfo;
  v5 = 64LL;
  v4 = &PopBsdPhysicalPowerButtonInfoOnDisk;
LABEL_6:
  if ( RtlCompareMemory(v3, v4, v5) == v5 )
  {
    v6 = STATUS_ALREADY_COMMITTED;
  }
  else
  {
    memmove(DataBuffer, v3, v5);
    PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
    v6 = RtlSetSystemBootStatus((RTL_BSD_ITEM_TYPE)BootStatusInformationClass, DataBuffer, v2);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
    if ( v6 < 0 )
    {
      if ( BootStatusInformationClass == 14 && unk_140E677FE != 0xFFFF )
      {
        ++unk_140E677FE;
      }
    }
    else
    {
      memmove(v4, DataBuffer, v5);
    }
  }
LABEL_10:
  v9 = KeQueryPerformanceCounter(0LL);
  v7 = PopQpcTimeInMs(&PerformanceCounter, &v9);
  return PopDiagTraceBsdWriteTime(BootStatusInformationClass, v7, v6);
}
