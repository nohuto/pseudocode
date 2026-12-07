/*
 * XREFs of HalpLoadMicrocode
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpGetMicrocodePatchRecord
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpLoadMicrocodeSerialized
 *     HalpMcExportAndChargeNeededData
 *     HalpMcGetLoadConfiguration
 *     HalpMcGetRollbackRequest
 *     HalpMcParallelLoadSupported
 *     HalpMcPatchConfiguration
 *     HalpMcStaging
 *     HalpMcStagingHypervisor
 *     HalpMcStagingSupport
 *     HalpMcUpdateLock
 *     HalpMcUpdatePostUpdate
 *     HalpMcUpdateUnlock
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 *     PoDisableSleepStates
 *     PrExtControlOperations
 *     PrExtExportRecordData
 *     PrExtGetRecordDataLength
 *     PrExtLogLatencyTime
 */

__int64 __fastcall HalpLoadMicrocode(__int64 a1)
{
  int MicrocodePatchRecord; // ebx
  char Supported; // r14
  char v4; // r9
  SIZE_T v5; // rsi
  SIZE_T v6; // rdx
  void *v7; // rdi
  int v8; // eax
  __int64 v9; // r8
  char v10; // si
  size_t Size; // [rsp+30h] [rbp-20h] BYREF
  void *Src; // [rsp+38h] [rbp-18h] BYREF
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  PVOID Pool2; // [rsp+88h] [rbp+38h] BYREF
  bool IsMicrosoftCompatibleHvLoaded; // [rsp+90h] [rbp+40h]
  int v18; // [rsp+98h] [rbp+48h] BYREF

  v15 = 0LL;
  Src = 0LL;
  Size = 0LL;
  v18 = 0;
  NumberOfBytes = 0LL;
  LOBYTE(Pool2) = 0;
  IsMicrosoftCompatibleHvLoaded = HalpIsMicrosoftCompatibleHvLoaded();
  MicrocodePatchRecord = HalpMcPatchConfiguration();
  if ( MicrocodePatchRecord >= 0 )
  {
    HalpMcGetLoadConfiguration(&Pool2);
    Supported = (char)Pool2;
    if ( (_BYTE)Pool2 )
    {
      Supported = HalpMcParallelLoadSupported();
    }
    HalpMcGetRollbackRequest();
    MicrocodePatchRecord = PrExtControlOperations(8, *(_QWORD *)(a1 + 48), 8LL);
    if ( MicrocodePatchRecord >= 0 )
    {
      MicrocodePatchRecord = HalpGetMicrocodePatchRecord(a1, &Src, &Size);
      if ( MicrocodePatchRecord >= 0 )
      {
        HalpMicrocodeFeatures = ((int)HalpMcStagingSupport() >= 0) | HalpMicrocodeFeatures & 0xFFFFFFFE;
        MicrocodePatchRecord = PrExtGetRecordDataLength((__int64)Src, Size, &NumberOfBytes);
        if ( MicrocodePatchRecord != -1073741762 )
        {
          v5 = NumberOfBytes;
          v6 = NumberOfBytes + 4096;
          if ( (v4 & 1) == 0 )
          {
            v6 = NumberOfBytes;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'claH');
          v7 = Pool2;
          if ( !Pool2 )
          {
            MicrocodePatchRecord = -1073741664;
            goto LABEL_29;
          }
          v8 = PrExtExportRecordData(Src, Size, v5, &Pool2);
          v7 = Pool2;
          MicrocodePatchRecord = v8;
          if ( v8 >= 0 )
          {
            HalpMicrocodeData = (__int64)Pool2;
            if ( IsMicrosoftCompatibleHvLoaded && qword_140FBC470 )
            {
              if ( (HalpMicrocodeFeatures & 1) == 0
                || (MicrocodePatchRecord = HalpMcStagingHypervisor(), MicrocodePatchRecord >= 0) )
              {
                LOBYTE(v9) = Supported;
                MicrocodePatchRecord = guard_dispatch_icall_no_overrides((__int64)v7, (unsigned int)v5, v9);
                if ( MicrocodePatchRecord >= 0 )
                {
                  v18 = 3;
                  MicrocodePatchRecord = PrExtControlOperations(10, (__int64)&v18, 4LL);
                  if ( MicrocodePatchRecord >= 0 )
                  {
                    v10 = 0;
                    if ( qword_140FBC478 )
                    {
                      guard_dispatch_icall_no_overrides((__int64)&v15);
                      PrExtLogLatencyTime(v15);
                    }
                    goto LABEL_27;
                  }
                }
              }
            }
            else
            {
              MicrocodePatchRecord = HalpMcExportAndChargeNeededData(Src, (unsigned int)Size);
              if ( MicrocodePatchRecord >= 0 )
              {
                MicrocodePatchRecord = HalpMcUpdateLock();
                if ( MicrocodePatchRecord >= 0 )
                {
                  if ( (HalpMicrocodeFeatures & 1) != 0 )
                  {
                    MicrocodePatchRecord = HalpMcStaging();
                    if ( MicrocodePatchRecord < 0 )
                    {
LABEL_28:
                      HalpMcUpdateUnlock();
                      goto LABEL_29;
                    }
                  }
                  v10 = 1;
                  if ( Supported )
                  {
                    HalpMcLoadSyncBarrier = KeQueryActiveProcessorCountEx(0xFFFFu);
                    HalpMcSyncBarrier = HalpMcLoadSyncBarrier;
                    KeIpiGenericCall((PKIPI_BROADCAST_WORKER)HalpMcLoadMicrocodeWorker, 0LL);
                  }
                  else
                  {
                    HalpLoadMicrocodeSerialized();
                  }
LABEL_27:
                  HalpMcUpdatePostUpdate();
                  MicrocodePatchRecord = PrExtControlOperations(9, *(_QWORD *)(a1 + 48), 8LL);
                  if ( !v10 )
                  {
                    goto LABEL_29;
                  }
                  goto LABEL_28;
                }
              }
            }
          }
LABEL_29:
          if ( v7 )
          {
            HalpMicrocodeData = 0LL;
            ExFreePoolWithTag(v7, 'claH');
          }
        }
      }
    }
  }
  if ( IsMicrosoftCompatibleHvLoaded && !HalMcSleepDisabled )
  {
    MicrocodePatchRecord = PoDisableSleepStates(1, 14, &Pool2);
    if ( MicrocodePatchRecord >= 0 )
    {
      HalMcSleepDisabled = 1;
    }
  }
  return (unsigned int)MicrocodePatchRecord;
}
