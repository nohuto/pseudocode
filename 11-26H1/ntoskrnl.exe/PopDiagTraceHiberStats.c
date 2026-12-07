/*
 * XREFs of PopDiagTraceHiberStats
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     PopComputeDerivedHiberStats
 *     PopOpenPowerKey
 *     PopPotsLogHibernatePerformance
 *     PopQpcTimeInMs
 *     PopSstDiagQueryResumeTimestamp
 *     PpmConvertTime
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwSetValueKey
 */

void __fastcall PopDiagTraceHiberStats(int a1)
{
  int v1; // eax
  HANDLE v2; // rdi
  LARGE_INTEGER ResumeTimestamp; // rax
  unsigned __int64 v4; // r12
  __int64 v5; // rsi
  __int64 v6; // r11
  int v7; // ecx
  __int64 *v8; // rax
  __int64 v9; // rdx
  unsigned __int64 *v10; // r15
  unsigned __int64 v11; // rax
  int v12; // r14d
  ULONG DataSize; // ebx
  __int64 v14; // rax
  char v15; // r13
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+40h] [rbp-C0h]
  HANDLE v18; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[60]; // [rsp+410h] [rbp+310h] BYREF

  v17 = a1;
  v18 = 0LL;
  v19 = 0LL;
  DestinationString = 0LL;
  v1 = PopOpenPowerKey(&v18);
  v2 = v18;
  if ( v1 < 0 )
  {
    v2 = 0LL;
  }
  ResumeTimestamp = PopSstDiagQueryResumeTimestamp();
  v4 = qword_140F11870;
  qword_140F11878 = ResumeTimestamp.QuadPart;
  dword_140F1197C = dword_140F11364;
  dword_140F11978 = dword_140F113F8;
  dword_140F11928 = PopQpcTimeInMs(&qword_140F11738, &qword_140F11740);
  qword_140F117C0 = (unsigned int)PopQpcTimeInMs(&qword_140F11708, &qword_140F117C8);
  PopComputeDerivedHiberStats((unsigned __int64 *)&qword_140F11778, v4, (__int64)&v19);
  v5 = 0LL;
  do
  {
    v6 = 3 * v5;
    v7 = (int)(&PopHiberLogInfo)[3 * v5 + 1];
    v8 = (__int64 *)&v19;
    v9 = (__int64)*(&PopHiberLogInfo + 3 * v5 + 1);
    v10 = &v21[v5];
    if ( (v7 & 0x40000000) == 0 )
    {
      v8 = &qword_140F11778;
    }
    if ( (v7 & 2) != 0 )
    {
      v11 = *(__int64 *)((char *)v8 + v9);
    }
    else
    {
      v11 = *(unsigned int *)((char *)v8 + v9);
    }
    *v10 = v11;
    if ( v7 < 0 )
    {
      v11 /= v4;
      *v10 = v11;
    }
    if ( (v7 & 0x10000000) != 0 )
    {
      *v10 = PpmConvertTime(v11, PopQpcFrequency, 0x3E8uLL);
    }
    v12 = ((__int64)(&PopHiberLogInfo)[v6 + 1] & 0x20) != 0 ? 7 : 0;
    DataSize = ((__int64)(&PopHiberLogInfo)[v6 + 1] & 0x20) != 0 ? 8 : 4;
    if ( v2 )
    {
      RtlInitUnicodeString(&DestinationString, (&PopHiberLogInfo)[v6]);
      ZwSetValueKey(v2, &DestinationString, 0, v12 + 4, &v21[v5], DataSize);
    }
    v14 = v5++;
    v14 *= 2LL;
    *(&UserData.Size + 2 * v14) = DataSize;
    *(&UserData.Ptr + v14) = (ULONGLONG)v10;
    *(&UserData.Reserved + 2 * v14) = 0;
  }
  while ( v5 != 59 );
  v15 = v17;
  qword_140F118F0 /= v4;
  qword_140F11780 /= v4;
  qword_140F11980 = 1000 * qword_140F11878 / PopQpcFrequency
                  - (unsigned int)qword_140F117D0
                  - (unsigned int)dword_140F117D8;
  if ( v2 )
  {
    RtlInitUnicodeString(&DestinationString, L"KernelResumeIoCpuTime");
    ZwSetValueKey(v2, &DestinationString, 0, 4u, &qword_140F118F0, 4u);
    RtlInitUnicodeString(&DestinationString, L"HiberIoCpuTime");
    ZwSetValueKey(v2, &DestinationString, 0, 4u, &qword_140F11780, 4u);
    if ( qword_140F11918 )
    {
      dword_140F11344 += PopQpcTimeInMs(&qword_140F11728, &qword_140F11920);
      RtlInitUnicodeString(&DestinationString, L"HybridBootAnimationTime");
      ZwSetValueKey(v2, &DestinationString, 0, 4u, &dword_140F11344, 4u);
    }
    qword_140F11988 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    RtlInitUnicodeString(&DestinationString, L"ResumeCompleteTimestamp");
    ZwSetValueKey(v2, &DestinationString, 0, 0xBu, &qword_140F11988, 8u);
    ZwClose(v2);
  }
  PopPotsLogHibernatePerformance((__int64)&qword_140F11778, v15);
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_HIBER_STATS) )
    {
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_HIBER_STATS, 0LL, 0x3Bu, &UserData);
    }
  }
}
