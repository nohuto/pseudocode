/*
 * XREFs of SmpAsyncMemoryConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     SmpCheckMemoryCoolingCompatibility
 *     SmpCreatePagingFiles
 *     SmpEnableCachingOnDedicatedMemoryWorker
 *     SmpIsRamdiskBoot
 *     SmpLogFailure
 *     SmpNtSerializeBoot
 *     SmpPagefileInitialize
 */

void __fastcall SmpAsyncMemoryConfiguration(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work)
{
  int v3; // eax
  char v4; // bl
  NTSTATUS v5; // eax
  int IsRamdiskBoot; // eax
  _DWORD SystemInformation[6]; // [rsp+40h] [rbp-18h] BYREF
  BOOLEAN v8; // [rsp+78h] [rbp+20h] BYREF

  SystemInformation[0] = 0;
  if ( (int)SmpPagefileInitialize() >= 0 )
  {
    v3 = SmpNtSerializeBoot();
    if ( v3 < 0 )
    {
      SmpLogFailure("SmpAsyncMemoryConfiguration", 4716, v3);
    }
    if ( !SmpHostSmss )
    {
      goto LABEL_9;
    }
    v4 = 1;
    if ( !SmpUseDedicatedDumpFile )
    {
      SystemInformation[0] = 0;
      v5 = NtSetSystemInformation(SystemCrashDumpStateInformation, SystemInformation, 4u);
      if ( v5 < 0 )
      {
        SmpLogFailure("SmpAsyncMemoryConfiguration", 4735, v5);
      }
    }
    if ( !SmpHostSmss )
    {
LABEL_9:
      v4 = 0;
      SmpPagefileOnOsVolume = 0;
    }
    if ( SmpMiniNTBoot == 1 )
    {
      v8 = 0;
      IsRamdiskBoot = SmpIsRamdiskBoot(&v8);
      if ( IsRamdiskBoot < 0 )
      {
        SmpLogFailure("SmpAsyncMemoryConfiguration", 4767, IsRamdiskBoot);
      }
      if ( v8 == 1 )
      {
        v4 = 0;
      }
      else
      {
        SmpPagefileOnOsVolume = 1;
      }
    }
    if ( !SmpMiniNTBoot )
    {
      SmpCheckMemoryCoolingCompatibility();
    }
    if ( v4 == 1 )
    {
      if ( !SmpMiniNTBoot )
      {
        SmpEnableCachingOnDedicatedMemoryWorker();
        RtlSubscribeWnfStateChangeNotification(
          &SmpPhysicalMemoryChangeSubscription,
          WNF_MM_PHYSICAL_MEMORY_CHANGE,
          0,
          SmpDedicatedMemoryCachingCallback,
          0LL,
          0LL,
          0,
          1u);
      }
      SmpCreatePagingFiles();
      NtInitializeRegistry(2u);
    }
    if ( SmpCrashDumpKey )
    {
      NtClose(SmpCrashDumpKey);
    }
  }
}
