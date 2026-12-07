/*
 * XREFs of HvlpLogIommuInitStatus
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     HvlpWriteEventLog
 */

int HvlpLogIommuInitStatus()
{
  _QWORD *v0; // rbx
  __int128 *v1; // rax
  __int64 v2; // r8
  __int64 v3; // rdx
  __int128 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rax
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+24h] [rbp-DCh] BYREF
  __m256i v11; // [rsp+28h] [rbp-D8h] BYREF
  __m256i v12; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v13; // [rsp+68h] [rbp-98h] BYREF
  __int128 v14; // [rsp+78h] [rbp-88h] BYREF
  __int128 v15; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  int *v17; // [rsp+B0h] [rbp-50h]
  __int64 v18; // [rsp+B8h] [rbp-48h]
  char *v19; // [rsp+C0h] [rbp-40h]
  __int64 v20; // [rsp+C8h] [rbp-38h]
  __int128 *v21; // [rsp+D0h] [rbp-30h]
  __int64 v22; // [rsp+D8h] [rbp-28h]
  char *v23; // [rsp+E0h] [rbp-20h]
  __int64 v24; // [rsp+E8h] [rbp-18h]
  __int128 *v25; // [rsp+F0h] [rbp-10h]
  __int64 v26; // [rsp+F8h] [rbp-8h]
  char *v27; // [rsp+100h] [rbp+0h]
  __int64 v28; // [rsp+108h] [rbp+8h]
  _BYTE v29[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v30[2064]; // [rsp+130h] [rbp+30h] BYREF

  memset(&v12, 0, 28);
  memset(&v11, 0, 28);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v0 = HvlpAcquireHypercallPage(
         (PHYSICAL_ADDRESS *)&v12,
         1,
         (__int64)v29,
         16LL,
         0LL,
         __PAIR128__(v11.m256i_u64[1], 0LL),
         0LL);
  v1 = (__int128 *)HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v11, 2, (__int64)v30, 1032LL);
  v2 = v11.m256i_i64[3];
  v3 = v12.m256i_i64[3];
  v4 = v1;
  *(_DWORD *)v0 = 5;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v3, v2) )
  {
    v13 = *v4;
    v14 = v4[1];
    v15 = v4[2];
  }
  HvlpReleaseHypercallPage((unsigned int *)&v11, v5);
  HvlpReleaseHypercallPage((unsigned int *)&v12, v6);
  v9 = (unsigned __int8)v13;
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (ULONGLONG)&v9;
  v10 = BYTE1(v13);
  v17 = &v10;
  v19 = (char *)&v13 + 8;
  v21 = &v14;
  v23 = (char *)&v14 + 8;
  v25 = &v15;
  v27 = (char *)&v15 + 8;
  v18 = 4LL;
  v20 = 8LL;
  v22 = 8LL;
  v24 = 8LL;
  v26 = 8LL;
  v28 = 8LL;
  HvlpWriteEventLog(&HV_EVENTLOG_IOMMU_INIT, 7u, &UserData);
  v7 = v15;
  if ( (_DWORD)v15 )
  {
    *(_QWORD *)&UserData.Size = 8LL;
    UserData.Ptr = (ULONGLONG)&v15;
    HvlpWriteEventLog(&HV_EVENTLOG_IOMMU_INIT_ERROR, 1u, &UserData);
    v7 = v15;
  }
  if ( BYTE1(v13) && *((_QWORD *)&v13 + 1) == 1LL && v7 )
  {
    LODWORD(v7) = HvlpWriteEventLog(&HV_EVENTLOG_IOMMU_INIT_POLICY_ENABLE, 0, 0LL);
  }
  return v7;
}
