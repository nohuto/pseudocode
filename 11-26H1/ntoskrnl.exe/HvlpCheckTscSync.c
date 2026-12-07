/*
 * XREFs of HvlpCheckTscSync
 * Callers:
 *     HvlPhase2Initialize
 *     HvlpPowerStateCallback
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     HvlpWriteEventLog
 */

NTSTATUS HvlpCheckTscSync()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rax
  __int64 v2; // r8
  __int64 v3; // rdx
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  NTSTATUS result; // eax
  __m256i v8; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v9; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v13; // [rsp+88h] [rbp-78h]
  __int64 v14; // [rsp+90h] [rbp-70h]
  _BYTE v15[32]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v16[2064]; // [rsp+B8h] [rbp-48h] BYREF

  memset(&v9, 0, 28);
  v11 = 0LL;
  memset(&v8, 0, 28);
  v10 = 0LL;
  v0 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v9, 1, (__int64)v15, 16LL, __PAIR128__(v8.m256i_u64[1], 0LL), 0LL);
  v1 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v8, 2, (__int64)v16, 1032LL);
  v2 = v8.m256i_i64[3];
  v3 = v9.m256i_i64[3];
  v4 = v1;
  *(_DWORD *)v0 = 14;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v3, v2) )
  {
    v10 = *(_OWORD *)v4;
    v11 = v4[2];
  }
  HvlpReleaseHypercallPage((unsigned int *)&v8, v5);
  result = HvlpReleaseHypercallPage((unsigned int *)&v9, v6);
  if ( BYTE1(v10) )
  {
    if ( (_BYTE)v10 )
    {
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = (ULONGLONG)&v10 + 8;
      v14 = 8LL;
      v13 = &v11;
      return HvlpWriteEventLog(&HV_EVENTLOG_TSC_SYNC_FAILED, 2u, &UserData);
    }
  }
  return result;
}
