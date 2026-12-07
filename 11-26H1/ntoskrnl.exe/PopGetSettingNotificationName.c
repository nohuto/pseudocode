/*
 * XREFs of PopGetSettingNotificationName
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PopCreateNotificationName
 *     PopDiagTracePowerSettingRegistration
 *     PopFindPowerSettingConfiguration
 *     PopSetNotificationWork
 *     PopStateIsSessionSpecific
 *     PopValidateContextMembership
 *     PsGetCurrentSilo
 *     PsIsHostSilo
 *     PsIsServiceSession
 *     PsIsSessionInCurrentServerSilo
 *     RtlCopyToUser
 *     TtmiGetSessionId
 */

__int64 __fastcall PopGetSettingNotificationName(__int64 a1, volatile void *a2)
{
  volatile void *v2; // rsi
  char v4; // r12
  char v5; // r13
  char v6; // r15
  unsigned int v7; // edi
  PVOID *PowerSettingConfiguration; // rax
  _WNF_STATE_NAME *v9; // rsi
  _WNF_STATE_NAME v10; // rax
  int v11; // ebx
  _EJOB *CurrentSilo; // rax
  unsigned int SessionId; // eax
  unsigned int v15; // esi
  __int64 v16; // rax
  _WNF_STATE_NAME Source; // [rsp+40h] [rbp-38h] BYREF

  v2 = a2;
  Source = 0LL;
  v4 = 0;
  v5 = 0;
  ExAcquireFastMutex(&PopSettingLock);
  v6 = 1;
  if ( a1 )
  {
    v7 = *(_DWORD *)(a1 + 16);
  }
  else
  {
    v7 = -1;
  }
  if ( !a1 )
  {
    v10 = PopPopPowerSettingSetChangeNotification;
    if ( PopPopPowerSettingSetChangeNotification == __PAIR64__(PopPopPowerSettingSetChangeNotification.Data[0], 0) )
    {
      v11 = PopCreateNotificationName(&Source);
      if ( v11 < 0 )
      {
        goto LABEL_12;
      }
      PopPopPowerSettingSetChangeNotification = Source;
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  if ( PopStateIsSessionSpecific((_QWORD *)a1) )
  {
    SessionId = TtmiGetSessionId();
    v15 = SessionId;
    if ( v7 == -1 || v7 == SessionId )
    {
      if ( SessionId == -1 || PsIsServiceSession(SessionId) )
      {
        v11 = -1073741811;
        goto LABEL_16;
      }
      v7 = v15;
    }
    else
    {
      v11 = PopValidateContextMembership(SeLocalSystemSid);
      if ( v11 < 0 )
      {
        if ( !PsIsServiceSession(v15)
          || !PsIsSessionInCurrentServerSilo(v7)
          || (v11 = PopValidateContextMembership(SeExports->SeLocalServiceSid), v11 < 0) )
        {
LABEL_12:
          if ( v11 && v11 != -1073741275 )
          {
            goto LABEL_16;
          }
          goto LABEL_13;
        }
      }
    }
  }
  else
  {
    v7 = -1;
  }
  PowerSettingConfiguration = PopFindPowerSettingConfiguration((_QWORD *)a1, v7);
  v9 = (_WNF_STATE_NAME *)PowerSettingConfiguration;
  if ( PowerSettingConfiguration )
  {
    v5 = 1;
    if ( !*((_DWORD *)PowerSettingConfiguration + 14) && !*((_DWORD *)PowerSettingConfiguration + 15) )
    {
      v11 = PopCreateNotificationName(&Source);
      if ( v11 < 0 )
      {
        goto LABEL_12;
      }
      v16 = *(_QWORD *)a1 - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
      if ( *(_QWORD *)a1 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
      {
        v16 = *(_QWORD *)(a1 + 8) - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
      }
      if ( !v16 )
      {
        v9[6].Data[1] |= 8u;
      }
      v9[7] = Source;
      v9[6].Data[1] |= 1u;
      v4 = 1;
      v2 = a2;
      goto LABEL_11;
    }
    v10 = (_WNF_STATE_NAME)PowerSettingConfiguration[7];
    v2 = a2;
LABEL_10:
    Source = v10;
LABEL_11:
    KeReleaseGuardedMutex(&PopSettingLock);
    v6 = 0;
    RtlCopyToUser(v2, &Source, 8uLL);
    v11 = 0;
    goto LABEL_12;
  }
  v11 = -1073741275;
LABEL_13:
  CurrentSilo = PsGetCurrentSilo();
  if ( !PsIsHostSilo(CurrentSilo) )
  {
    PopDiagTracePowerSettingRegistration(a1, v7, v5);
  }
LABEL_16:
  if ( v6 )
  {
    KeReleaseGuardedMutex(&PopSettingLock);
  }
  if ( v4 )
  {
    PopSetNotificationWork(0x80u);
  }
  return (unsigned int)v11;
}
