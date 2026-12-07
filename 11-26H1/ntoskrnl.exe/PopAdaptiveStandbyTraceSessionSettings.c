/*
 * XREFs of PopAdaptiveStandbyTraceSessionSettings
 * Callers:
 *     PopAdaptiveStandbyWnfCallback
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     PopAdaptiveStandbyTraceSessionMetadata
 *     RtlStringCchPrintfW
 */

void PopAdaptiveStandbyTraceSessionSettings()
{
  int IsEnabledDeviceUsageNoInline; // ebx
  unsigned int v1; // ebp
  char *Pool2; // r15
  wchar_t *v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  char *v9; // r9
  unsigned int v10; // [rsp+30h] [rbp-288h]
  __int64 v11; // [rsp+38h] [rbp-280h]
  char *P; // [rsp+40h] [rbp-278h]
  char v13; // [rsp+50h] [rbp-268h] BYREF

  IsEnabledDeviceUsageNoInline = Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline();
  v1 = IsEnabledDeviceUsageNoInline != 0 ? 16 : 6;
  v10 = v1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, IsEnabledDeviceUsageNoInline != 0 ? 3840LL : 1440LL, 'dAoP');
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    P = (char *)ExAllocatePool2(POOL_FLAG_PAGED, IsEnabledDeviceUsageNoInline != 0 ? 1328LL : 528LL, 'dAoP');
    if ( !P )
    {
      if ( !Pool2 )
      {
        goto LABEL_20;
      }
      goto LABEL_19;
    }
  }
  else
  {
    P = 0LL;
  }
  if ( !Pool2 )
  {
    goto LABEL_20;
  }
  if ( (_DWORD)qword_140F0C9D8 == 1 )
  {
    v11 = qword_140F0C9D0;
    goto LABEL_9;
  }
  if ( (_DWORD)qword_140F0C9D8 == 2 )
  {
    v11 = qword_140F0C9D0 - 1;
LABEL_9:
    v3 = (wchar_t *)(Pool2 + 652);
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_QWORD *)Pool2 = L"Settings.Hibernate.Adaptive Hibernate Enhancements";
      *((_QWORD *)Pool2 + 20) = L"Enabled";
      *((_QWORD *)Pool2 + 30) = L"Settings.Hibernate.RSBudgetPercentage";
      RtlStringCchPrintfW((NTSTRSAFE_PWSTR)Pool2 + 206, 0x20uLL, L"%d", DWORD2(xmmword_140F0C928));
      *((_QWORD *)Pool2 + 60) = L"Settings.Hibernate.RSBudgetRefreshCount";
      RtlStringCchPrintfW(v3, 0x20uLL, L"%d", HIDWORD(xmmword_140F0C928));
      *((_QWORD *)Pool2 + 90) = L"Settings.Hibernate.RSBudgetRefreshInterval";
      RtlStringCchPrintfW((NTSTRSAFE_PWSTR)Pool2 + 446, 0x20uLL, L"%d", (unsigned int)dword_140F0C938);
      v4 = 0LL;
      do
      {
        v5 = 240LL * (unsigned int)(4 * v4 + 4);
        RtlStringCchPrintfW(
          (NTSTRSAFE_PWSTR)&Pool2[v5 + 12],
          0x48uLL,
          L"Settings.Hibernate.Battery Regions.%d %s.Min Battery [%%]",
          (unsigned int)v4,
          (&PopAdaptiveStandbyRegionStrings)[v4]);
        RtlStringCchPrintfW(
          (NTSTRSAFE_PWSTR)&Pool2[v5 + 172],
          0x20uLL,
          L"%d",
          *((unsigned int *)&PopAdaptiveStandbyRegions + 5 * v4));
        v6 = 240LL * (unsigned int)(4 * v4 + 5);
        RtlStringCchPrintfW(
          (NTSTRSAFE_PWSTR)&Pool2[v6 + 12],
          0x48uLL,
          L"Settings.Hibernate.Battery Regions.%d %s.Hibernate Budget [%%]",
          (unsigned int)v4,
          (&PopAdaptiveStandbyRegionStrings)[v4]);
        RtlStringCchPrintfW(
          (NTSTRSAFE_PWSTR)&Pool2[v6 + 172],
          0x20uLL,
          L"%d",
          *((unsigned int *)&PopAdaptiveStandbyRegions + 5 * v4 + 2));
        v7 = 240LL * (unsigned int)(4 * v4 + 6);
        RtlStringCchPrintfW(
          (NTSTRSAFE_PWSTR)&Pool2[v7 + 12],
          0x48uLL,
          L"Settings.Hibernate.Battery Regions.%d %s.Hibernate Refresh Count",
          (unsigned int)v4,
          (&PopAdaptiveStandbyRegionStrings)[v4]);
        RtlStringCchPrintfW(
          (NTSTRSAFE_PWSTR)&Pool2[v7 + 172],
          0x20uLL,
          L"%d",
          *((unsigned int *)&PopAdaptiveStandbyRegions + 5 * v4 + 3));
        v8 = 240LL * (unsigned int)(4 * v4 + 7);
        RtlStringCchPrintfW(
          (NTSTRSAFE_PWSTR)&Pool2[v8 + 12],
          0x48uLL,
          L"Settings.Hibernate.Battery Regions.%d %s.Hibernate Refresh Time [s]",
          (unsigned int)v4,
          (&PopAdaptiveStandbyRegionStrings)[v4]);
        RtlStringCchPrintfW(
          (NTSTRSAFE_PWSTR)&Pool2[v8 + 172],
          0x20uLL,
          L"%d",
          *((unsigned int *)&xmmword_140E0C540 + 5 * v4));
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < 3 );
      v1 = v10;
    }
    else
    {
      *(_QWORD *)Pool2 = L"Settings.Hibernate.StandbyBudgetPercentage";
      RtlStringCchPrintfW((NTSTRSAFE_PWSTR)Pool2 + 86, 0x20uLL, L"%d", (unsigned int)dword_140F0C9F0);
      *((_QWORD *)Pool2 + 30) = L"Settings.Hibernate.StandbyBudgetRefreshCount";
      RtlStringCchPrintfW((NTSTRSAFE_PWSTR)Pool2 + 206, 0x20uLL, L"%d", (unsigned int)dword_140F0C9F4);
      *((_QWORD *)Pool2 + 60) = L"Settings.Hibernate.StandbyBudgetRefreshInterval";
      RtlStringCchPrintfW(v3, 0x20uLL, L"%d", (unsigned int)xmmword_140F0C9F8);
      *((_QWORD *)Pool2 + 90) = L"Settings.Hibernate.RSBudgetPercentage";
      RtlStringCchPrintfW((NTSTRSAFE_PWSTR)Pool2 + 446, 0x20uLL, L"%d", (unsigned int)dword_140F0CA14);
      *((_QWORD *)Pool2 + 120) = L"Settings.Hibernate.RSBudgetRefreshCount";
      RtlStringCchPrintfW((NTSTRSAFE_PWSTR)Pool2 + 566, 0x20uLL, L"%d", (unsigned int)dword_140F0CA18);
      *((_QWORD *)Pool2 + 150) = L"Settings.Hibernate.RSBudgetRefreshInterval";
      RtlStringCchPrintfW((NTSTRSAFE_PWSTR)Pool2 + 686, 0x20uLL, L"%d", (unsigned int)xmmword_140F0CA1C);
    }
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = P;
    }
    else
    {
      v9 = &v13;
    }
    PopAdaptiveStandbyTraceSessionMetadata(v11, v1, (__int64)Pool2, (__int64)v9);
  }
LABEL_19:
  ExFreePoolWithTag(Pool2, 'dAoP');
LABEL_20:
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 'dAoP');
    }
  }
}
