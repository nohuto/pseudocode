/*
 * XREFs of PspSchedulerSharedDataRegionCreate
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     memset_0
 *     MiMapViewInSystemSpace
 *     MmCreateSection
 *     MmMapViewOfSection
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByPointerWithTag
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall PspSchedulerSharedDataRegionCreate(_KPROCESS *Object, __int64 *a2)
{
  char PreviousMode; // bl
  int v5; // eax
  _QWORD *v6; // rbx
  int inserted; // edi
  __int64 *v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // r9d
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  int Tag; // [rsp+20h] [rbp-40h]
  PVOID Objecta; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-8h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+58h] BYREF

  v17 = 0LL;
  v19 = 0LL;
  Objecta = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v18 = (unsigned int)Feature_UserModeAutoBoost__private_featureState;
  if ( (Feature_UserModeAutoBoost__private_featureState & 0x10) == 0 )
  {
    LODWORD(v18) = Feature_UserModeAutoBoost__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_UserModeAutoBoost__private_descriptor,
      Feature_UserModeAutoBoost__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v18,
      3,
      (__int64)&Feature_UserModeAutoBoost__private_descriptor);
  }
  if ( Object != KeGetCurrentThread()->ApcState.Process )
  {
    return (unsigned int)-1073741637;
  }
  v5 = ObCreateObjectEx(PreviousMode, PspSchedulerSharedDataType, 0LL, PreviousMode, Tag, 248, 0, 0, &Objecta, 0LL);
  v6 = Objecta;
  inserted = v5;
  if ( v5 >= 0 )
  {
    memset_0(Objecta, 0, 0xF8uLL);
    v6[25] = 0LL;
    v6[27] = (char *)v6 + 228;
    *((_DWORD *)v6 + 52) = 128;
    *((_DWORD *)v6 + 56) = 0;
    inserted = ObReferenceObjectByPointerWithTag(Object, 0x200u, (POBJECT_TYPE)PsProcessType, 0, 'aSsP');
    if ( inserted >= 0 )
    {
      v8 = v6 + 21;
      v6[20] = Object;
      v18 = 0x2000LL;
      inserted = MmCreateSection(v6 + 21, 6LL, 0LL, &v18, 4, 0x4000000u, 0LL, 0LL);
      if ( inserted >= 0 )
      {
        v9 = *v8;
        v18 = 0x2000LL;
        Objecta = 0LL;
        inserted = MiMapViewInSystemSpace(v9, v6 + 22, (unsigned __int64 *)&v18, (unsigned __int64 *)&Objecta, 0LL);
        if ( inserted >= 0 )
        {
          v10 = 0;
          do
          {
            v11 = 10LL * (int)v10;
            v12 = (int)(v10++ << 12);
            v13 = v6[22] + v12;
            v6[v11] = v13;
            v6[v11 + 2] = 0LL;
            v6[v11 + 1] = 0LL;
            v6[v11 + 3] = 0LL;
            LOWORD(v6[v11 + 4]) = 8 * (((unsigned __int16)((v13 & 0xFFF) + 0x1FFF) >> 12) + 6);
            WORD1(v6[v11 + 4]) = 0;
            v6[v11 + 7] = v13 & 0xFFFFFFFFFFFFF000uLL;
            HIDWORD(v6[v11 + 8]) = v13 & 0xFFF;
            LODWORD(v6[v11 + 8]) = 4096;
          }
          while ( v10 < 2 );
          v17 = 0LL;
          inserted = MmMapViewOfSection(*v8, (__int64)Object, v6 + 23, 0LL, 0LL, &v17, &v18, 1, 0x400000, 4);
          if ( inserted >= 0 )
          {
            inserted = ObInsertObjectEx(v6, 0LL, 1, 0, 0, 0LL, &v19);
            if ( inserted < 0 )
            {
              return (unsigned int)inserted;
            }
            v6 = 0LL;
            *a2 = v19;
            inserted = 0;
            v19 = 0LL;
          }
        }
      }
    }
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  return (unsigned int)inserted;
}
