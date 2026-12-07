/*
 * XREFs of PopIdleWakeNotifyModernStandbyExitWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExFreePoolWithTag
 *     KeWaitForSingleObject
 *     memset_0
 *     PopIdleWakeFreeWakeSourceAccounting
 *     PopIdleWakeFreeWakeSourceDiagnostic
 *     PopIdleWakeSourceAccountingToDiagnostic
 *     PopIdleWakeTraceWakeSourceDiagnostic
 *     PpmConvertTimeTo
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PopIdleWakeNotifyModernStandbyExitWorker(LARGE_INTEGER *P)
{
  __int64 i; // r11
  ULONGLONG v3; // rax
  __int64 v4; // r11
  __int64 j; // rdi
  __int64 v6; // rax
  LARGE_INTEGER v7; // r8
  LARGE_INTEGER v8; // r11
  LARGE_INTEGER *v9; // rsi
  __int16 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v11; // [rsp+34h] [rbp-CCh] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER v13; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER v14; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v16[592]; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17[2]; // [rsp+500h] [rbp+400h] BYREF
  LARGE_INTEGER *v18; // [rsp+520h] [rbp+420h]
  __int64 v19; // [rsp+528h] [rbp+428h]
  __int16 *v20; // [rsp+530h] [rbp+430h]
  __int64 v21; // [rsp+538h] [rbp+438h]
  LARGE_INTEGER *v22; // [rsp+540h] [rbp+440h]
  __int64 v23; // [rsp+548h] [rbp+448h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+550h] [rbp+450h]
  __int64 v25; // [rsp+558h] [rbp+458h]
  _QWORD *v26; // [rsp+560h] [rbp+460h]
  __int64 v27; // [rsp+568h] [rbp+468h]
  _QWORD *v28; // [rsp+570h] [rbp+470h]
  __int64 v29; // [rsp+578h] [rbp+478h]
  _QWORD v30[6]; // [rsp+580h] [rbp+480h] BYREF

  memset_0(v16, 0, 0x498uLL);
  PerformanceCounter.QuadPart = 0LL;
  v13.QuadPart = 0LL;
  KeWaitForSingleObject(&P[4768], Executive, 0, 0, 0LL);
  RtlGetInterruptTimePrecise(&PerformanceCounter);
  for ( i = 0LL; i != 6; i = v4 + 1 )
  {
    v3 = PpmConvertTimeTo(P[i + 12].QuadPart, 0x3E8uLL);
    v30[v4] = v3;
  }
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v14 = P[4758];
    v19 = 8LL;
    v18 = &v14;
    v10 = 6;
    v20 = &v10;
    v21 = 2LL;
    v22 = P + 9;
    p_PerformanceCounter = (LARGE_INTEGER *)&v11;
    v26 = v30;
    v28 = v15;
    v23 = 24LL;
    v11 = 6;
    v25 = 2LL;
    v27 = 48LL;
    v15[0] = 0x1000000LL;
    v29 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)byte_14005135B, 0LL, 0LL, 8u, v17);
  }
  for ( j = 0LL; j != 32; ++j )
  {
    v6 = 148 * j;
    if ( P[148 * j + 118].LowPart || P[v6 + 70].LowPart )
    {
      v9 = &P[v6];
      memset_0(v16, 0, 0x498uLL);
      if ( (int)PopIdleWakeSourceAccountingToDiagnostic((__int64)&v9[18], v16) >= 0 )
      {
        PopIdleWakeTraceWakeSourceDiagnostic(P[4758].QuadPart, (__int64)v16);
      }
      PopIdleWakeFreeWakeSourceDiagnostic((__int64)v16);
      PopIdleWakeFreeWakeSourceAccounting(&v9[18]);
    }
  }
  RtlGetInterruptTimePrecise(&v13);
  PpmConvertTimeTo(PerformanceCounter.QuadPart - P[4759].QuadPart, 0x3E8uLL);
  v7.QuadPart = PpmConvertTimeTo(v13.QuadPart - PerformanceCounter.QuadPart, 0x3E8uLL);
  if ( (unsigned int)dword_140E075F8 > 5
    && (qword_140E07608 & 0x200000000000LL) != 0
    && (qword_140E07610 & 0x200000000000LL) == qword_140E07610 )
  {
    v15[0] = P[4758].QuadPart;
    v13 = v7;
    v18 = (LARGE_INTEGER *)v15;
    v19 = 8LL;
    v20 = (__int16 *)&v14;
    v14 = v8;
    v22 = &v13;
    p_PerformanceCounter = &PerformanceCounter;
    v21 = 8LL;
    v23 = 8LL;
    PerformanceCounter.QuadPart = 0x1000000LL;
    v25 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)byte_1400513D9, 0LL, 0LL, 6u, v17);
  }
  ExFreePoolWithTag(P, 'gidP');
}
