/*
 * XREFs of PopFilterCapabilities
 * Callers:
 *     NtPowerInformation
 *     PopCaptureSleepStudyStatistics
 *     PopIdleArmAoAcDozeS4Timer
 *     PopPowerAggregatorDetermineTargetSystemPowerState
 *     PopSmartSuspendMakePredictions
 *     PopTransitionSystemPowerStateEx
 *     PopUpdateSystemIdleContext
 *     PopVerifyPowerActionPolicy
 *     TtmpInitiateModernStandbyTransition
 * Callees:
 *     EmClientQueryRuleState
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetLegacyVetoList
 *     PopCheckDisabledState
 *     PopGetReasonListByReasonCode
 *     PopLogDisabledSleepReason
 *     PopLogSleepDisabled
 *     PopRemoveReasonRecordByReasonCode
 */

__int64 __fastcall PopFilterCapabilities(__int128 *a1, __int64 a2)
{
  __int128 v2; // xmm0
  char v4; // r9
  char v5; // r10
  unsigned int v6; // r11d
  char v8; // di
  _DWORD *v9; // rax
  _QWORD *v10; // rcx
  _DWORD *Pool2; // rax
  _QWORD *v12; // rcx
  __int64 v13; // r9
  char *v14; // rax
  __int64 v15; // rcx
  int v16; // [rsp+40h] [rbp+8h] BYREF
  int v17; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  v2 = *a1;
  v16 = 0;
  *(_OWORD *)a2 = v2;
  P = 0LL;
  *(_OWORD *)(a2 + 16) = a1[1];
  *(_OWORD *)(a2 + 32) = a1[2];
  *(_OWORD *)(a2 + 48) = a1[3];
  *(_OWORD *)(a2 + 60) = *(__int128 *)((char *)a1 + 60);
  if ( (int)IoGetLegacyVetoList((const void **)&P, &v16) < 0 )
  {
    goto LABEL_2;
  }
  v8 = 0;
  if ( v16 )
  {
    v8 = 1;
    v13 = 0LL;
    v14 = (char *)P;
    if ( *(_WORD *)P )
    {
      do
      {
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( *(_WORD *)&v14[2 * v15] );
        v13 += 2 * v15 + 2;
        v14 = (char *)P + v13;
      }
      while ( *(_WORD *)((char *)P + v13) );
    }
    PopLogSleepDisabled(4, 31, P, v13 + 2);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( !v8 )
  {
LABEL_2:
    PopRemoveReasonRecordByReasonCode(4);
  }
  v17 = 1;
  EmClientQueryRuleState(EM_RULE_DISABLE_FASTS4_GUID, &v17);
  if ( v17 == 2 )
  {
    if ( !PopGetReasonListByReasonCode(7) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'fubc');
      if ( Pool2 )
      {
        Pool2[6] = 7;
        *((_BYTE *)Pool2 + 22) = 1;
        v12 = (_QWORD *)qword_140F11CA8;
        if ( *(__int64 **)qword_140F11CA8 != &PowerStateDisableReasonListHead )
        {
          goto LABEL_36;
        }
        *(_QWORD *)Pool2 = &PowerStateDisableReasonListHead;
        *((_QWORD *)Pool2 + 1) = v12;
        *v12 = Pool2;
        qword_140F11CA8 = (__int64)Pool2;
      }
    }
  }
  else
  {
    PopRemoveReasonRecordByReasonCode(7);
  }
  if ( !byte_140F11E3D )
  {
    PopRemoveReasonRecordByReasonCode(14);
    goto LABEL_7;
  }
  if ( !PopGetReasonListByReasonCode(14) )
  {
    v9 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'fubc');
    if ( v9 )
    {
      v9[6] = 14;
      *((_WORD *)v9 + 8) = 257;
      *((_BYTE *)v9 + 18) = 1;
      v10 = (_QWORD *)qword_140F11CA8;
      if ( *(__int64 **)qword_140F11CA8 == &PowerStateDisableReasonListHead )
      {
        *(_QWORD *)v9 = &PowerStateDisableReasonListHead;
        *((_QWORD *)v9 + 1) = v10;
        *v10 = v9;
        qword_140F11CA8 = (__int64)v9;
        goto LABEL_7;
      }
LABEL_36:
      __fastfail(3u);
    }
  }
LABEL_7:
  PopLogDisabledSleepReason();
  if ( PopCheckDisabledState(0) )
  {
    *(_BYTE *)(a2 + 3) = 0;
  }
  if ( PopCheckDisabledState(1) )
  {
    *(_BYTE *)(a2 + 4) = 0;
  }
  if ( PopCheckDisabledState(2) )
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  if ( PopCheckDisabledState(3) )
  {
    *(_BYTE *)(a2 + 6) = 0;
  }
  if ( PopCheckDisabledState(6) )
  {
    *(_BYTE *)(a2 + 17) = 0;
  }
  if ( *(_BYTE *)(a2 + 5) )
  {
    if ( v4 )
    {
      return v6;
    }
  }
  else
  {
    v4 = v5;
  }
  *(_BYTE *)(a2 + 17) = 0;
  if ( !v4 )
  {
    *(_BYTE *)(a2 + 18) = 0;
  }
  return v6;
}
