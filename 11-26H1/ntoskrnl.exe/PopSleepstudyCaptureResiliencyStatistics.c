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
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdi
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+64h] [rbp-9Ch]
  __int64 v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  int v23; // [rsp+A0h] [rbp-60h]
  int v24[60]; // [rsp+B0h] [rbp-50h] BYREF

  v24[1] = 0;
  memset_0(v24, 0, 0xECuLL);
  DWORD2(v17) = 0;
  *(_QWORD *)&v17 = 0LL;
  v19 = 0;
  memset_0(v18, 0, 0x44uLL);
  v16 = 0;
  PopGetEnergyCounter(&v17);
  if ( a4 )
  {
    PopDiagTraceCsResiliencyEnter(a2, a3, &v17);
  }
  else
  {
    v8 = a1[14] - a1[2];
    v9 = v8 / 0xA;
    IsEnabledDeviceUsageNoInline = Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline(
                                     v8,
                                     (v8 * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL) >> 64);
    v11 = a1[12];
    v12 = a1[10];
    if ( IsEnabledDeviceUsageNoInline )
    {
      v13 = PopCalculateTotalHwDripsResidencyV1(v12, v11, v9, &v16);
    }
    else
    {
      v13 = PopCalculateTotalHwDripsResidencyV0(v12, v11, v9);
    }
    v14 = 0LL;
    if ( v13 != -1 )
    {
      v14 = v13;
    }
    qword_140E27358 += v14;
    v15 = a1[13] - a1[11];
    qword_140E27360 += v15;
    if ( *((_QWORD *)&xmmword_140E67BC0 + 1) )
    {
      guard_dispatch_icall_no_overrides((__int64)v18);
    }
    qword_140E273F8 = v20;
    dword_140E27400 = v21;
    qword_140E273E8 = v22;
    dword_140E273F0 = v23;
    memset_0(v24, 0, sizeof(v24));
    PopDiagTraceCsResiliencyExit((__int64)v24, a2, a3, (__int64)&v17, v9, v14, v15, (__int64)v18);
    PopDiagTraceCsResiliencyStats(v24);
  }
}
