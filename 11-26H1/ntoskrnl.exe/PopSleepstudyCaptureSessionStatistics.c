/*
 * XREFs of PopSleepstudyCaptureSessionStatistics
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopCalculateTotalHwDripsResidencyV0
 *     PopCalculateTotalHwDripsResidencyV1
 *     PopCaptureSleepStudyStatistics
 *     PopReleaseRwLock
 *     SshSessionManagerTraceCsEnterReason
 *     SshSessionManagerTraceCsExitReason
 */

struct _KTHREAD *__fastcall PopSleepstudyCaptureSessionStatistics(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  _BYTE *v5; // rdi
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 v12; // rax
  __int64 v13; // r12
  unsigned int v14; // ebp
  __int64 v15; // r13
  __int64 *v16; // r9
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 *v25; // rbx
  int v27; // [rsp+60h] [rbp+8h] BYREF
  int v28; // [rsp+64h] [rbp+Ch]
  __int64 v29; // [rsp+68h] [rbp+10h]
  __int64 v30; // [rsp+78h] [rbp+20h]

  v30 = a4;
  v28 = HIDWORD(a1);
  v5 = a5;
  PopWdiCurrentScenario = (__int64)a2;
  PopWdiCurrentScenarioInstanceId = a3;
  v27 = 0;
  v8 = a4;
  memset_0(a5, 0, 0x1F0uLL);
  v12 = *a2 - *(_QWORD *)&GUID_SPM_DEFAULT.Data1;
  if ( *a2 == *(_QWORD *)&GUID_SPM_DEFAULT.Data1 )
  {
    v12 = a2[1] - *(_QWORD *)GUID_SPM_DEFAULT.Data4;
  }
  if ( v12 )
  {
    SshSessionManagerTraceCsEnterReason(
      (unsigned __int8 *)&unk_140F10070 + 120 * (unsigned int)dword_140F10068,
      v9,
      v10,
      v11);
  }
  else
  {
    v13 = 0LL;
    v14 = 1;
    v15 = 0LL;
    v16 = PopSleepstudySessionContext;
    while ( v14 <= 2 )
    {
      v17 = 15LL * (((_BYTE)dword_140F10068 - (_BYTE)v14) & 7);
      v5[388] = BYTE2(v16[v17 + 33]);
      v18 = (v16[v17 + 29] - v16[v17 + 28]) / 0xAuLL;
      v29 = v16[v17 + 39] - v16[v17 + 37];
      IsEnabledDeviceUsageNoInline = Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline();
      v20 = PopSleepstudySessionContext[v17 + 38];
      v21 = PopSleepstudySessionContext[v17 + 36];
      if ( IsEnabledDeviceUsageNoInline )
      {
        v22 = PopCalculateTotalHwDripsResidencyV1(v21, v20, v18, &v27);
        v16 = PopSleepstudySessionContext;
      }
      else
      {
        v22 = PopCalculateTotalHwDripsResidencyV0(v21, v20, v18);
      }
      v23 = v22;
      v24 = v16[v17 + 26];
      if ( v24 == 2 )
      {
        v5[288] = 1;
        *((_QWORD *)v5 + 40) = v18;
        v15 = (__int64)&v16[v17 + 26];
        *((_DWORD *)v5 + 82) = v16[v17 + 31];
        *((_DWORD *)v5 + 84) = v16[v17 + 32];
        *((_DWORD *)v5 + 83) = HIDWORD(v16[v17 + 31]);
        *((_DWORD *)v5 + 85) = HIDWORD(v16[v17 + 32]);
        *((_DWORD *)v5 + 110) = HIDWORD(v16[v17 + 34]);
        *((_DWORD *)v5 + 111) = v16[v17 + 35];
        *((_QWORD *)v5 + 52) = v29;
        *((_QWORD *)v5 + 53) = v23;
      }
      else if ( v24 == 1 )
      {
        *((_QWORD *)v5 + 37) = v18;
        v13 = (__int64)&v16[v17 + 26];
        *((_DWORD *)v5 + 76) = v16[v17 + 31];
        *((_DWORD *)v5 + 78) = v16[v17 + 32];
        *((_DWORD *)v5 + 77) = HIDWORD(v16[v17 + 31]);
        *((_DWORD *)v5 + 79) = HIDWORD(v16[v17 + 32]);
        *((_DWORD *)v5 + 108) = HIDWORD(v16[v17 + 34]);
        *((_DWORD *)v5 + 109) = v16[v17 + 35];
        *((_QWORD *)v5 + 50) = v29;
        *((_QWORD *)v5 + 51) = v23;
        break;
      }
      ++v14;
    }
    v25 = &v16[15 * (unsigned int)dword_140F10068];
    SshSessionManagerTraceCsExitReason(v13, v15, (__int64)(v25 + 26));
    if ( *((_DWORD *)v25 + 52) == 3 && *((_QWORD *)&xmmword_140E67BF0 + 1) )
    {
      guard_dispatch_icall_no_overrides(1LL);
    }
    v8 = v30;
  }
  PopReleaseRwLock((signed __int64 *)&PopSleepstudySessionLock);
  PopCaptureSleepStudyStatistics(a2, a3, v8, (__int64)v5);
  if ( (_QWORD)xmmword_140E67BB0 )
  {
    guard_dispatch_icall_no_overrides((__int64)a2, a3);
  }
  return PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSleepstudySessionLock);
}
