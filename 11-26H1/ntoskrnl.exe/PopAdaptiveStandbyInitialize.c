/*
 * XREFs of PopAdaptiveStandbyInitialize
 * Callers:
 *     PopInitPlatformSettings
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     ExSubscribeWnfStateChange
 *     Feature_AdaptiveHibernateEnhancements__private_GetVariant
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     PopAcquireRwLockExclusive
 *     PopInitializeIRTimer
 *     PopReleaseRwLock
 *     PoRegisterPowerSettingCallback
 *     RtlIsMultiSessionSku
 *     SSHSupportIsPlatformAoAc
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void PopAdaptiveStandbyInitialize()
{
  const GUID *v0; // rax
  __int64 v1; // r8
  __int64 v2; // rsi
  int v3; // edi
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int Handle; // [rsp+20h] [rbp-59h]
  __int64 v12; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v13[3]; // [rsp+48h] [rbp-31h]
  GUID ActivityId; // [rsp+60h] [rbp-19h] BYREF
  LPCGUID OriginalId; // [rsp+70h] [rbp-9h]
  _BYTE v16[32]; // [rsp+78h] [rbp-1h] BYREF
  __int64 *v17; // [rsp+98h] [rbp+1Fh]
  __int64 v18; // [rsp+A0h] [rbp+27h]

  OriginalId = 0LL;
  v13[0] = &WNF_PO_COMPOSITE_BATTERY;
  v13[1] = &WNF_SEB_AUDIO_ACTIVITY;
  v13[2] = &WNF_PO_SLEEPSTUDY_SESSION_CHANGE;
  ActivityId = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E081F8, 0LL, 0LL);
  EtwActivityIdControl(3u, &ActivityId);
  v0 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v0;
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E081F8, byte_1400523E8, &ActivityId, v0, 2, v16);
  }
  qword_140F0C8C8 = 0LL;
  PopAdaptiveStandbyLock = 0LL;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopAdaptiveStandbyLock);
  if ( SSHSupportIsPlatformAoAc() && RtlIsMultiSessionSku() )
  {
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      qword_140F0C9E0 = 0LL;
    }
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      DWORD1(xmmword_140F0C928) = 1;
      *((_QWORD *)&xmmword_140F0C928 + 1) = 0xFFFFFFFF00000001uLL;
      dword_140F0C938 = 10800;
    }
    else
    {
      dword_140F0C91C = 1;
      dword_140F0C924 = -1;
      dword_140F0C920 = 1;
      LODWORD(xmmword_140F0C928) = 10800;
    }
    dword_140F0C968 |= 1u;
    dword_140F0C970 = -1;
    dword_140F0C974 = -1;
    qword_140F0CAF8 = (__int64)PopAdaptiveStandbyActionWorker;
    dword_140F0C978 = 100;
    qword_140F0CB00 = 0LL;
    qword_140F0CAE8 = 0LL;
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      PopInitializeIRTimer(
        (unsigned __int64)&unk_140F0CA38,
        (__int64)PopAdaptiveStandbyPolicyTimerCallback,
        v1,
        (__int64)PopAdaptiveStandbyPolicyTimerWorker,
        Handle,
        6,
        34);
    }
    v2 = 0LL;
    do
    {
      v3 = PoRegisterPowerSettingCallback(
             0LL,
             *(&PopAdaptiveStandbyPowerSettings + 3 * v2),
             PopAdaptiveStandbyPowerSettingCallback,
             &PopAdaptiveStandbyPowerSettings + 3 * v2,
             (PVOID *)&PopAdaptiveStandbyPowerSettings + 3 * v2 + 2);
      if ( v3 < 0 )
      {
        goto LABEL_26;
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < 7 );
    v4 = 0LL;
    do
    {
      v3 = ExSubscribeWnfStateChange(&v12, (volatile void *)v13[v4], 1, 0, (__int64)PopAdaptiveStandbyWnfCallback, 0LL);
      if ( v3 < 0 )
      {
        goto LABEL_26;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < 3 );
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = Feature_AdaptiveHibernateEnhancements__private_GetVariant(v6, v5, v7) - 6;
      if ( !v8 )
      {
        PopAdaptiveStandbyRegions = PopAdaptiveStandbyRegionsOEM;
        v9 = xmmword_140E0C510;
        xmmword_140E0C540 = xmmword_140E0C500;
        v10 = *(__int128 *)((char *)&xmmword_140E0C510 + 12);
        goto LABEL_23;
      }
      if ( (unsigned int)(v8 - 3) <= 1 )
      {
        PopAdaptiveStandbyRegions = PopAdaptiveStandbyRegionsT35;
        v9 = xmmword_140E0C590;
        xmmword_140E0C540 = xmmword_140E0C580;
        v10 = *(__int128 *)((char *)&xmmword_140E0C590 + 12);
LABEL_23:
        xmmword_140E0C550 = v9;
        *(__int128 *)((char *)&xmmword_140E0C550 + 12) = v10;
      }
    }
    PopAdaptiveStandbyContext = 1;
    v3 = 0;
    goto LABEL_26;
  }
  v3 = -1073741637;
LABEL_26:
  PopReleaseRwLock((signed __int64 *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    v17 = &v12;
    LODWORD(v12) = v3;
    v18 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E081F8, byte_1400528B9, &ActivityId, OriginalId, 3, v16);
  }
  IoClearActivityIdThread(OriginalId);
}
