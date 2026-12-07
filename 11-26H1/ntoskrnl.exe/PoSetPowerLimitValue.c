/*
 * XREFs of PoSetPowerLimitValue
 * Callers:
 *     <none>
 * Callees:
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopAcquireRwLockExclusive
 *     PopDiagTracePowerLimitRequestValueUpdate
 *     PopEvaluatePowerLimitChange
 *     PopReleaseRwLock
 *     PopUpdatePowerLimitTimeTracking
 */

NTSTATUS PoSetPowerLimitValue(
        PVOID PowerLimitRequest,
        PCOUNTED_REASON_CONTEXT Reason,
        ULONG ValueCount,
        PPOWER_LIMIT_VALUE Values)
{
  _QWORD *v4; // rdi
  ULONG v6; // r14d
  NTSTATUS v8; // ebx
  int v9; // eax
  __int64 v10; // rbp
  signed __int64 *v11; // rsi
  char v12; // al
  ULONG v13; // r13d
  __int64 v14; // rsi
  __int64 i; // r9
  __int64 v16; // r11
  __int64 v17; // r12
  unsigned int TargetValue; // r8d
  __int64 v19; // rcx
  unsigned int TimeParameter; // edx
  unsigned int *p_TimeParameter; // r14
  __int64 v23; // [rsp+80h] [rbp+8h] BYREF
  ULONG v24; // [rsp+90h] [rbp+18h]

  v24 = ValueCount;
  v4 = 0LL;
  v23 = 0LL;
  v6 = ValueCount;
  if ( !PowerLimitRequest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Reason )
  {
    v9 = PoCaptureReasonContext(Reason, 0, 0LL, 1, 0LL, &v23);
    v4 = (_QWORD *)v23;
    if ( v9 < 0 )
    {
      v4 = 0LL;
    }
  }
  v10 = *((_QWORD *)PowerLimitRequest + 8);
  v11 = (signed __int64 *)(v10 + 32);
  PopAcquireRwLockExclusive((struct _KTHREAD *)(v10 + 32));
  if ( *((_BYTE *)PowerLimitRequest + 16) && *(_BYTE *)(v10 + 48) )
  {
    v12 = 0;
    LOBYTE(v23) = 0;
    v13 = 0;
    while ( 2 )
    {
      if ( v13 >= v6 )
      {
        if ( v12 )
        {
          PopDiagTracePowerLimitRequestValueUpdate((__int64)PowerLimitRequest, (__int64)v4);
          PopEvaluatePowerLimitChange(v10);
        }
        v8 = 0;
      }
      else
      {
        v14 = v13;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          if ( (unsigned int)i >= *((_DWORD *)PowerLimitRequest + 8) )
          {
            v8 = STATUS_NOT_SUPPORTED;
            goto LABEL_32;
          }
          v16 = *((_QWORD *)PowerLimitRequest + 5);
          v17 = 2LL * (unsigned int)i;
          if ( Values[v13].Type == *(_DWORD *)(v16 + 16LL * (unsigned int)i)
            && Values[v14].DomainId == *(_DWORD *)(v16 + 16LL * (unsigned int)i + 4) )
          {
            break;
          }
        }
        TargetValue = Values[v14].TargetValue;
        v19 = *(_QWORD *)(v10 + 80);
        if ( TargetValue == -1
          || TargetValue >= *(_DWORD *)(v19 + 36 * i + 12) && TargetValue <= *(_DWORD *)(v19 + 36 * i + 8) )
        {
          if ( (*(_DWORD *)(v19 + 36 * i + 32) & 1) == 0
            || (TimeParameter = Values[v14].TimeParameter, TimeParameter == -1)
            || TimeParameter >= *(_DWORD *)(v19 + 36 * i + 16) && TimeParameter <= *(_DWORD *)(v19 + 36 * i + 20) )
          {
            if ( TargetValue == *(_DWORD *)(v16 + 16LL * (unsigned int)i + 8) )
            {
              if ( (*(_DWORD *)(v19 + 36 * i + 32) & 1) != 0 )
              {
                p_TimeParameter = &Values[v14].TimeParameter;
                if ( *p_TimeParameter == *(_DWORD *)(v16 + 16LL * (unsigned int)i + 12) )
                {
                  v12 = v23;
                  goto LABEL_26;
                }
LABEL_29:
                PopUpdatePowerLimitTimeTracking((__int64)PowerLimitRequest, i);
                *(_DWORD *)(*((_QWORD *)PowerLimitRequest + 5) + 8 * v17 + 8) = Values[v14].TargetValue;
                *(_DWORD *)(*((_QWORD *)PowerLimitRequest + 5) + 8 * v17 + 12) = *p_TimeParameter;
                v12 = 1;
                LOBYTE(v23) = 1;
LABEL_26:
                v6 = v24;
              }
              else
              {
                v12 = v23;
              }
              ++v13;
              continue;
            }
            p_TimeParameter = (unsigned int *)((char *)Values + ((v14 * 16) | 0xC));
            goto LABEL_29;
          }
        }
        v8 = STATUS_INVALID_PARAMETER;
      }
      break;
    }
LABEL_32:
    v11 = (signed __int64 *)(v10 + 32);
  }
  else
  {
    v8 = STATUS_TOO_LATE;
  }
  if ( v4 )
  {
    PoDestroyReasonContext(v4);
  }
  PopReleaseRwLock(v11);
  return v8;
}
