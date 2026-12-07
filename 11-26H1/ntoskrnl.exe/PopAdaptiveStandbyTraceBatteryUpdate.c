/*
 * XREFs of PopAdaptiveStandbyTraceBatteryUpdate
 * Callers:
 *     PopAdaptiveStandbyHandleBatteryUpdate
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExSystemTimeToLocalTime
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     PopAdaptiveStandbyTraceSessionMetadata
 *     RtlStringCchPrintfW
 *     RtlTimeToTimeFields
 */

void __fastcall PopAdaptiveStandbyTraceBatteryUpdate(__int64 a1, unsigned int *a2, int a3, int a4, int a5)
{
  __int64 v5; // r12
  __int64 v8; // r15
  wchar_t *Pool2; // rdi
  __int64 v10; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v12; // r9
  wchar_t *v13; // rcx
  wchar_t *v14; // rcx
  TIME_FIELDS TimeFields; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v18[608]; // [rsp+70h] [rbp-90h] BYREF

  v5 = a3;
  v8 = a4;
  LocalTime.QuadPart = 0LL;
  TimeFields = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x690uLL, 'dAoP');
  if ( Pool2 )
  {
    if ( *(_DWORD *)(a1 + 248) == 1 )
    {
      v10 = *(_QWORD *)(a1 + 240);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 248) != 2 )
      {
LABEL_10:
        ExFreePoolWithTag(Pool2, 'dAoP');
        return;
      }
      v10 = *(_QWORD *)(a1 + 240) - 1LL;
    }
    SystemTime = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
    ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
    RtlTimeToTimeFields(&LocalTime, &TimeFields);
    RtlStringCchPrintfW(
      Pool2 + 6,
      0x48uLL,
      L"Settings.Hibernate.Battery Updates.Update %d.Timestamp",
      *(unsigned int *)(a1 + 236));
    RtlStringCchPrintfW(
      Pool2 + 86,
      0x20uLL,
      L"%04d-%02d-%02dT%02d:%02d:%02d",
      (unsigned int)TimeFields.Year,
      TimeFields.Month,
      TimeFields.Day,
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second);
    RtlStringCchPrintfW(
      Pool2 + 126,
      0x48uLL,
      L"Settings.Hibernate.Battery Updates.Update %d.Battery Percent",
      *(unsigned int *)(a1 + 236));
    RtlStringCchPrintfW(Pool2 + 206, 0x20uLL, L"%d%%", a2[4]);
    RtlStringCchPrintfW(
      Pool2 + 246,
      0x48uLL,
      L"Settings.Hibernate.Battery Updates.Update %d.Full Charge Capacity",
      *(unsigned int *)(a1 + 236));
    RtlStringCchPrintfW(Pool2 + 326, 0x20uLL, L"%d", a2[2]);
    RtlStringCchPrintfW(
      Pool2 + 366,
      0x48uLL,
      L"Settings.Hibernate.Battery Updates.Update %d.Remaining Charge Capacity",
      *(unsigned int *)(a1 + 236));
    RtlStringCchPrintfW(Pool2 + 446, 0x20uLL, L"%d", a2[3]);
    RtlStringCchPrintfW(
      Pool2 + 486,
      0x48uLL,
      L"Settings.Hibernate.Battery Updates.Update %d.RS Reject Reason",
      *(unsigned int *)(a1 + 236));
    *((_QWORD *)Pool2 + 140) = (&PopAdaptiveStandbyRejectReasonStrings)[v5];
    IsEnabledDeviceUsageNoInline = Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline();
    v12 = *(unsigned int *)(a1 + 236);
    v13 = Pool2 + 606;
    if ( IsEnabledDeviceUsageNoInline )
    {
      RtlStringCchPrintfW(v13, 0x48uLL, L"Settings.Hibernate.Battery Updates.Update %d.Hibernate Reject Reason", v12);
      *((_QWORD *)Pool2 + 170) = (&PopAdaptiveStandbyRejectReasonStrings)[v8];
      RtlStringCchPrintfW(
        Pool2 + 726,
        0x48uLL,
        L"Settings.Hibernate.Battery Updates.Update %d.Battery Region",
        *(unsigned int *)(a1 + 236));
      v14 = (&PopAdaptiveStandbyRegionStrings)[*(int *)(a1 + 216)];
    }
    else
    {
      RtlStringCchPrintfW(
        v13,
        0x48uLL,
        L"Settings.Hibernate.Battery Updates.Update %d.Hibernate Reject Reason (Budget)",
        v12);
      *((_QWORD *)Pool2 + 170) = (&PopAdaptiveStandbyRejectReasonStrings)[v8];
      RtlStringCchPrintfW(
        Pool2 + 726,
        0x48uLL,
        L"Settings.Hibernate.Battery Updates.Update %d.Hibernate Reject Reason (Reserve)",
        *(unsigned int *)(a1 + 236));
      v14 = (&PopAdaptiveStandbyRejectReasonStrings)[a5];
    }
    *((_QWORD *)Pool2 + 200) = v14;
    PopAdaptiveStandbyTraceSessionMetadata(v10, 7u, (__int64)Pool2, (__int64)v18);
    goto LABEL_10;
  }
}
