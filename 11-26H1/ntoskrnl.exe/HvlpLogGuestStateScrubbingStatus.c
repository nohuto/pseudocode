/*
 * XREFs of HvlpLogGuestStateScrubbingStatus
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     HvlpWriteEventLog
 */

NTSTATUS HvlpLogGuestStateScrubbingStatus()
{
  _QWORD *v0; // rbx
  int *v1; // rax
  __int64 v2; // r8
  __int64 v3; // rdx
  int *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  NTSTATUS result; // eax
  const EVENT_DESCRIPTOR *v8; // rcx
  BOOL v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+24h] [rbp-DCh] BYREF
  BOOL v11; // [rsp+28h] [rbp-D8h] BYREF
  BOOL v12; // [rsp+2Ch] [rbp-D4h] BYREF
  BOOL v13; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v14; // [rsp+34h] [rbp-CCh] BYREF
  BOOL v15; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v16; // [rsp+3Ch] [rbp-C4h] BYREF
  BOOL v17; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v18; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __m256i v20; // [rsp+50h] [rbp-B0h] BYREF
  __m256i v21; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+90h] [rbp-70h] BYREF
  BOOL *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  BOOL *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 *v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D0h] [rbp-30h] BYREF
  BOOL *v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  BOOL *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  BOOL *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  BOOL *v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  BOOL *v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  BOOL *v40; // [rsp+130h] [rbp+30h]
  __int64 v41; // [rsp+138h] [rbp+38h]
  BOOL *v42; // [rsp+140h] [rbp+40h]
  __int64 v43; // [rsp+148h] [rbp+48h]
  _BYTE v44[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v45[2064]; // [rsp+170h] [rbp+70h] BYREF

  LODWORD(v19) = 0;
  memset(&v21, 0, 28);
  memset(&v20, 0, 28);
  HvlpGuestStateScrubbingStatus = 0;
  v0 = HvlpAcquireHypercallPage(
         (PHYSICAL_ADDRESS *)&v21,
         1,
         (__int64)v44,
         16LL,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         v19,
         __PAIR128__(v20.m256i_u64[1], 0LL),
         0LL);
  v1 = (int *)HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v20, 2, (__int64)v45, 1032LL);
  v2 = v20.m256i_i64[3];
  v3 = v21.m256i_i64[3];
  v4 = v1;
  *(_DWORD *)v0 = 25;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v3, v2) )
  {
    HvlpGuestStateScrubbingStatus = *v4;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v20, v5);
  result = HvlpReleaseHypercallPage((unsigned int *)&v21, v6);
  if ( HvlpGuestStateScrubbingStatus )
  {
    *(_QWORD *)&UserData.Size = 4LL;
    v31 = 4LL;
    v10 = HvlpGuestStateScrubbingStatus & 1;
    v33 = 4LL;
    UserData.Ptr = (ULONGLONG)&v10;
    v35 = 4LL;
    v37 = 4LL;
    v9 = (HvlpGuestStateScrubbingStatus & 2) != 0;
    v39 = 4LL;
    v30 = &v9;
    v41 = 4LL;
    v11 = (HvlpGuestStateScrubbingStatus & 4) != 0;
    v43 = 4LL;
    v32 = &v11;
    v12 = (HvlpGuestStateScrubbingStatus & 8) != 0;
    v34 = &v12;
    v13 = (HvlpGuestStateScrubbingStatus & 0x10) != 0;
    v36 = &v13;
    v14 = (HvlpGuestStateScrubbingStatus & 0x20) != 0;
    v38 = &v14;
    v15 = (HvlpGuestStateScrubbingStatus & 0x80u) != 0;
    v40 = &v15;
    v16 = (HvlpGuestStateScrubbingStatus & 0x100) != 0;
    v42 = &v16;
    HvlpWriteEventLog(&HV_EVENTLOG_GUEST_STATE_SCRUBBING, 8u, &UserData);
    *(_QWORD *)&v22.Size = 4LL;
    v24 = 4LL;
    v17 = (HvlpGuestStateScrubbingStatus & 0x800) != 0;
    v22.Ptr = (ULONGLONG)&v17;
    v9 = (HvlpGuestStateScrubbingStatus & 2) != 0;
    v23 = &v9;
    v18 = (HvlpGuestStateScrubbingStatus & 0x200) != 0;
    v25 = &v18;
    v26 = 4LL;
    v28 = 4LL;
    LODWORD(v19) = (HvlpGuestStateScrubbingStatus & 0x400) != 0;
    v27 = &v19;
    HvlpWriteEventLog(&HV_EVENTLOG_MDS_MITIGATION_STATUS, 4u, &v22);
    result = HvlpGuestStateScrubbingStatus;
    if ( (HvlpGuestStateScrubbingStatus & 0x40) != 0 )
    {
      v8 = (const EVENT_DESCRIPTOR *)HV_EVENTLOG_GUEST_STATE_SCRUBBING_INCOMPLETE_NO_CORE_SCHEDULER;
      if ( !(_BYTE)dword_140FC022C )
      {
        v8 = &HV_EVENTLOG_GUEST_STATE_SCRUBBING_INCOMPLETE;
      }
    }
    else
    {
      if ( (HvlpGuestStateScrubbingStatus & 0x8000) == 0 )
      {
        return result;
      }
      v8 = &HV_EVENTLOG_GUEST_STATE_SCRUBBING_INCOMPLETE;
    }
    return HvlpWriteEventLog(v8, 0, 0LL);
  }
  return result;
}
