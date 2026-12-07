/*
 * XREFs of CarReportDifPluginRuleViolation
 * Callers:
 *     CarReportRuleViolationFromNt
 * Callees:
 *     CarCopyRuleViolationDetails
 *     CarCreateRuleViolationDetails
 *     CarDeleteRuleViolationDetails
 *     CarDeleteTelemetryData
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 *     CarHandleEtwEvent
 *     CarInitializeTelemetryData
 *     CarInitiateBugcheck
 *     CarQueryReportActionForTriage
 *     CarWriteLivedump
 *     ExAllocatePool2
 *     RtlStringCchCopyW
 *     VfUtilGetSigningLevel
 */

__int64 __fastcall CarReportDifPluginRuleViolation(__int64 a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  int RuleViolationDetails; // ebx
  int v7; // r15d
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  int v9; // ecx
  int v10; // r9d
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rsi
  CHAR *v14; // r14
  const wchar_t *Pool2; // rax
  const wchar_t *v16; // r13
  const wchar_t *v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF
  __int64 v20[3]; // [rsp+50h] [rbp-18h] BYREF
  int v21; // [rsp+B0h] [rbp+48h]

  v21 = a1;
  v19 = 0LL;
  v18 = 0LL;
  v20[0] = 0LL;
  if ( KeGetCurrentIrql() <= 2u )
  {
    if ( *(int *)(a4 + 76) <= 2000000 )
    {
      v7 = *(_DWORD *)(a4 + 80);
      if ( v7 )
      {
        v11 = a2;
      }
      else
      {
        RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1, a3, a2);
        if ( !RuleClassConfigurationEntryByRuleClassId )
        {
          RuleViolationDetails = -1073741275;
          goto LABEL_43;
        }
        v7 = *(_DWORD *)RuleClassConfigurationEntryByRuleClassId;
        v11 = v10 | ((v9 << 16) + 0x10000);
      }
      RuleViolationDetails = CarCreateRuleViolationDetails((PVOID *)&v19);
      if ( RuleViolationDetails >= 0 )
      {
        v12 = a4;
        v13 = v19;
        RuleViolationDetails = CarCopyRuleViolationDetails(v19, v12);
        if ( RuleViolationDetails >= 0 )
        {
          *(_QWORD *)(v13 + 48) = a3;
          v14 = *(CHAR **)(v13 + 24);
          if ( !v14 )
          {
            switch ( v7 )
            {
              case 196:
                v14 = "DRIVER VERIFIER DETECTED VIOLATION";
                break;
              case 201:
                v14 = "DRIVER VERIFIER IOMANAGER VIOLATION";
                break;
              case 230:
                v14 = "DRIVER VERIFIER DMA VIOLATION";
                break;
              default:
                v14 = "UNKNOWN VIOLATION REPORTED VIA DRIVER VERIFIER";
                break;
            }
          }
          RuleViolationDetails = CarQueryReportActionForTriage(v7, v11, v20);
          if ( RuleViolationDetails >= 0 )
          {
            Pool2 = (const wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x550uLL, 'NraC');
            v18 = Pool2;
            v16 = Pool2;
            if ( Pool2 )
            {
              RuleViolationDetails = CarInitializeTelemetryData(
                                       (__int64)Pool2,
                                       v7,
                                       v11,
                                       (unsigned __int16 **)v13,
                                       (__int64)v14);
              if ( RuleViolationDetails >= 0 )
              {
                RuleViolationDetails = CarHandleEtwEvent((__int64)v16, v11, v14, KeGetCurrentIrql(), v21, a3, v13);
                if ( RuleViolationDetails >= 0 )
                {
                  if ( _InterlockedCompareExchange(&CarIsViolationSnapshotTaken, 1, 0) != 1 )
                  {
                    dword_140F07088 = v7;
                    dword_140F0708C = v11;
                    if ( v13 )
                    {
                      qword_140F07090 = *(_QWORD *)v13;
                      qword_140F07098 = *(_QWORD *)(v13 + 8);
                      qword_140F070A0 = *(_QWORD *)(v13 + 16);
                    }
                    else
                    {
                      qword_140F07090 = 0LL;
                      qword_140F07098 = 0LL;
                      qword_140F070A0 = 0LL;
                    }
                    RtlStringCchCopyW(&pszDest, 0x20uLL, v16 + 2);
                  }
                  switch ( LODWORD(v20[0]) )
                  {
                    case 2:
                      RuleViolationDetails = CarWriteLivedump(
                                               (__int64)v16,
                                               v11,
                                               *(_QWORD *)v13,
                                               *(_QWORD *)(v13 + 8),
                                               *(_QWORD *)(v13 + 16));
                      if ( RuleViolationDetails != -1073738736 )
                      {
                        v16 = 0LL;
                      }
                      v18 = v16;
                      break;
                    case 3:
                      if ( a3 )
                      {
                        if ( ((VfUtilGetSigningLevel(a3) - 8) & 0xFB) != 0 )
                        {
                          CarInitiateBugcheck(v7, v11, (ULONG_PTR *)v13);
                        }
                      }
                      else
                      {
                        RuleViolationDetails = -1073741811;
                      }
                      break;
                    case 4:
                      CarInitiateBugcheck(v7, v11, (ULONG_PTR *)v13);
                  }
                  _InterlockedCompareExchange(&CarIsViolationSnapshotTaken, 0, 1);
                }
              }
              else
              {
                CarDeleteTelemetryData((void **)&v18);
              }
            }
            else
            {
              RuleViolationDetails = -1073741801;
            }
          }
        }
      }
    }
    else
    {
      RuleViolationDetails = -1073741582;
    }
  }
  else
  {
    RuleViolationDetails = -1073741637;
  }
LABEL_43:
  CarDeleteTelemetryData((void **)&v18);
  CarDeleteRuleViolationDetails((PVOID *)&v19);
  return (unsigned int)RuleViolationDetails;
}
