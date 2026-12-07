/*
 * XREFs of HalpDmaInit
 * Callers:
 *     HalpDmaInitSystem
 * Callees:
 *     Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_NetCxSyncDmaLifecycle__private_IsEnabledDeviceUsageNoInline
 *     HalpDmaAllocateEmergencyResources
 *     HalpDmaAllocateMappingResources
 *     HalpDmaCvmMakeMasterAdapterMapRegistersShared
 *     HalpDmaInitializeControllers
 *     HalpDmaInitializeCvmSupport
 *     HalpDmaInitializeMasterAdapter
 */

void HalpDmaInit()
{
  int v0; // eax
  int v1; // eax
  int v2; // eax
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+20h] [rbp-28h]

  HalpCoreDmaAlignment = KeLargestCacheLine;
  HalpDmaNetCxSyncDmaLifecycleEnabled = (unsigned int)Feature_Servicing_NetCxSyncDmaLifecycle__private_IsEnabledDeviceUsageNoInline() != 0;
  if ( !(unsigned int)Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline()
    || (int)HalpDmaInitializeCvmSupport() >= 0
    && (!HalpDmaCvmConfiguration
     || (HalpDmaCvmMakeMasterAdapterMapRegistersShared(
           (__int64)"MasterAdapter24V2",
           qword_140FBE348,
           (unsigned int)dword_140FBE340,
           (__int64)&qword_140FBE348),
         v0 >= 0)
     && (HalpDmaCvmMakeMasterAdapterMapRegistersShared(
           (__int64)"MasterAdapter24V3",
           qword_140FBE528,
           (unsigned int)dword_140FBE520,
           (__int64)&qword_140FBE528),
         v1 >= 0)
     && (HalpDmaCvmMakeMasterAdapterMapRegistersShared(
           (__int64)"MasterAdapterV2",
           qword_140FBE428,
           (unsigned int)dword_140FBE420,
           (__int64)&qword_140FBE428),
         v2 >= 0)
     && (HalpDmaCvmMakeMasterAdapterMapRegistersShared(
           (__int64)"MasterAdapterV3",
           qword_140FBE608,
           (unsigned int)dword_140FBE600,
           (__int64)&qword_140FBE608),
         v3 >= 0)) )
  {
    if ( (int)HalpDmaInitializeMasterAdapter(
                (__int64)&MasterAdapter24V2,
                qword_140FBE348,
                dword_140FBE340,
                0LL,
                v5,
                1024,
                0) >= 0 )
    {
      qword_140FBE310 = 0xFFFFFFLL;
      dword_140FBE31C = 2;
      if ( (int)HalpDmaInitializeMasterAdapter(
                  (__int64)&MasterAdapter24V3,
                  qword_140FBE528,
                  dword_140FBE520,
                  0LL,
                  v6,
                  1024,
                  0) >= 0 )
      {
        dword_140FBE4FC = 3;
        qword_140FBE4F0 = 0xFFFFFFLL;
        if ( (int)HalpDmaInitializeMasterAdapter(
                    (__int64)&MasterAdapterV2,
                    qword_140FBE428,
                    dword_140FBE420,
                    0LL,
                    v7,
                    0x4000,
                    1) >= 0 )
        {
          dword_140FBE3FC = 2;
          if ( (int)HalpDmaInitializeMasterAdapter(
                      (__int64)&MasterAdapterV3,
                      qword_140FBE608,
                      dword_140FBE600,
                      0LL,
                      v8,
                      0x4000,
                      1) >= 0 )
          {
            dword_140FBE5DC = 3;
            if ( (int)HalpDmaAllocateEmergencyResources(v4) >= 0 && (int)HalpDmaAllocateMappingResources() >= 0 )
            {
              HalpDmaInitializeControllers();
            }
          }
        }
      }
    }
  }
}
