/*
 * XREFs of PopSleepstudyCaptureResiliencyStatistics
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PopCalculateTotalHwDripsResidencyV0
 *     PopCalculateTotalHwDripsResidencyV1
 *     PopDiagTraceCsResiliencyEnter
 *     PopDiagTraceCsResiliencyExit
 *     PopDiagTraceCsResiliencyStats
 *     PopGetEnergyCounter
 */

void __fastcall PopSleepstudyCaptureResiliencyStatistics(_QWORD *a1, __int64 a2, char a3, char a4)
{
  unsigned __int64 v8; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rdi
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v17[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+64h] [rbp-9Ch]
  __int64 v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  int v22; // [rsp+A0h] [rbp-60h]
  int v23[60]; // [rsp+B0h] [rbp-50h] BYREF

  v23[1] = 0;
  memset_0(v23, 0, 0xECuLL);
  DWORD2(v16) = 0;
  *(_QWORD *)&v16 = 0LL;
  v18 = 0;
  memset_0(v17, 0, 0x44uLL);
  v15 = 0;
  PopGetEnergyCounter(&v16);
  if ( a4 )
  {
    PopDiagTraceCsResiliencyEnter(a2, a3, &v16);
  }
  else
  {
    v8 = (a1[14] - a1[2]) / 0xAuLL;
    IsEnabledDeviceUsageNoInline = Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline();
    v10 = a1[12];
    v11 = a1[10];
    if ( IsEnabledDeviceUsageNoInline )
    {
      v12 = PopCalculateTotalHwDripsResidencyV1(v11, v10, v8, &v15);
    }
    else
    {
      v12 = PopCalculateTotalHwDripsResidencyV0(v11, v10, v8);
    }
    v13 = 0LL;
    if ( v12 != -1 )
    {
      v13 = v12;
    }
    qword_140E27358 += v13;
    v14 = a1[13] - a1[11];
    qword_140E27360 += v14;
    if ( *((_QWORD *)&xmmword_140E67BC0 + 1) )
    {
      guard_dispatch_icall_no_overrides((__int64)v17);
    }
    qword_140E273F8 = v19;
    dword_140E27400 = v20;
    qword_140E273E8 = v21;
    dword_140E273F0 = v22;
    memset_0(v23, 0, sizeof(v23));
    PopDiagTraceCsResiliencyExit((__int64)v23, a2, a3, (__int64)&v16, v8, v13, v14, (__int64)v17);
    PopDiagTraceCsResiliencyStats(v23);
  }
}
