/*
 * XREFs of SeQuerySigningPolicy
 * Callers:
 *     NtCreateUserProcess
 *     PspCreateProcess
 * Callees:
 *     SeCompareSigningLevels
 *     SepIsMinTCB
 *     SepIsSystemAppTCB
 *     SeQuerySigningPolicyWorker
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SeQuerySigningPolicy(
        void *a1,
        UNICODE_STRING *a2,
        char a3,
        unsigned __int8 a4,
        char *a5,
        char *a6,
        unsigned __int8 *a7)
{
  char v7; // r14
  __int64 v11; // rdx
  int IsMinTCB; // ebp
  int IsSystemAppTCB; // eax
  __int64 v14; // rcx
  char v15; // bl
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v21; // [rsp+40h] [rbp-58h]

  v7 = SeILSigningPolicy;
  if ( !SeILSigningPolicy )
  {
    v7 = SeILSigningPolicyRuntime;
  }
  IsMinTCB = SepIsMinTCB(a2, a3, a4, v7, a5, a6, a7);
  if ( IsMinTCB >= 0 )
  {
    goto LABEL_8;
  }
  if ( (Feature_ID51912085__private_featureState & 0x10) == 0 )
  {
    v21 = Feature_ID51912085__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_ID51912085__private_descriptor,
      Feature_ID51912085__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v21, 3, (__int64)&Feature_ID51912085__private_descriptor);
  }
  if ( IsMinTCB == -1073741275 )
  {
    IsSystemAppTCB = SepIsSystemAppTCB(a2, a3, a4, v7, a5, a6, a7);
    IsMinTCB = IsSystemAppTCB;
    if ( IsSystemAppTCB >= 0
      || IsSystemAppTCB == -1073741275
      && (IsMinTCB = SeQuerySigningPolicyWorker(
                       a1,
                       &a2->Length,
                       a3,
                       a4,
                       v7,
                       (unsigned __int8 *)a5,
                       (unsigned __int8 *)a6,
                       a7),
          IsMinTCB >= 0) )
    {
LABEL_8:
      v14 = (*a7 & 7u) - 1;
      if ( (*a7 & 7) == 1 )
      {
        *a5 |= 0x30u;
      }
      else if ( (*a7 & 7) == 2 )
      {
        *a5 |= 0x10u;
        *a6 |= 0x10u;
      }
      if ( IsMinTCB >= 0 )
      {
        v15 = 8;
        if ( (*a5 & 0xF) != 8 )
        {
          LOBYTE(v11) = 8;
          LOBYTE(v14) = *a5;
          if ( (unsigned int)SeCompareSigningLevels(v14, v11) )
          {
            v17 = (unsigned int)SeCiDebugOptions >> 2;
            if ( (SeCiDebugOptions & 4) != 0
              || (SeCiDebugOptions & 2) != 0 && (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
            {
              LOBYTE(v16) = 8;
              LOBYTE(v17) = v7;
              if ( (unsigned int)SeCompareSigningLevels(v17, v16) || (*a7 & 7) == 0 )
              {
                LOBYTE(v19) = v7;
                v15 = v7 & 0xF;
              }
              else
              {
                LOBYTE(v19) = 8;
              }
              *a5 = v15 | *a5 & 0x30;
              LOBYTE(v18) = *a6;
              if ( !(unsigned int)SeCompareSigningLevels(v19, v18) )
              {
                *a6 = v15 | *a6 & 0x30;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)IsMinTCB;
}
