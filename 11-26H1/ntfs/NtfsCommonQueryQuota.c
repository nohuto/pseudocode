/*
 * XREFs of NtfsCommonQueryQuota @ 0x1400E4C10
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     memset @ 0x14005A640 (memset.c)
 *     RtlCopyToUser @ 0x1400BD10C (RtlCopyToUser.c)
 *     NtfsFsQuotaQueryInfo @ 0x1400E67C0 (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1400E76C8 (NtfsQueryQuotaUserSidList.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsCommonQueryQuota(__int64 a1, __int64 a2)
{
  void *v4; // r12
  SIZE_T v5; // r15
  __int64 v6; // rbx
  int v7; // r13d
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // r13
  int QuotaUserSidList; // ebx
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  char v15; // al
  PVOID PoolWithTag; // rax
  int v17; // r9d
  int OwnerId; // eax
  int v19; // ecx
  size_t v20; // r8
  char v22; // [rsp+40h] [rbp-88h]
  char v23; // [rsp+41h] [rbp-87h]
  char v24; // [rsp+42h] [rbp-86h]
  unsigned int v25; // [rsp+44h] [rbp-84h] BYREF
  int v26; // [rsp+48h] [rbp-80h]
  __int64 v27; // [rsp+50h] [rbp-78h] BYREF
  _DWORD *v28; // [rsp+58h] [rbp-70h] BYREF
  void *v29; // [rsp+60h] [rbp-68h]
  void *v30; // [rsp+68h] [rbp-60h]
  void *v31; // [rsp+70h] [rbp-58h]
  PSID v32; // [rsp+78h] [rbp-50h] BYREF
  __int64 v33; // [rsp+80h] [rbp-48h]
  __int64 v34; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+E8h] [rbp+20h]

  v27 = 0LL;
  v34 = 0LL;
  v30 = 0LL;
  v4 = 0LL;
  v31 = 0LL;
  v22 = 0;
  v35 = *(_QWORD *)(a2 + 184);
  v5 = *(unsigned int *)(v35 + 8);
  v25 = *(_DWORD *)(v35 + 8);
  v6 = *(_QWORD *)(v35 + 24);
  v33 = v6;
  v7 = *(_DWORD *)(v35 + 32);
  v8 = NtfsDecodeFileObject(a1, *(_QWORD *)(v35 + 48), &v27, &v28, &v32, &v34, 1);
  if ( ((unsigned int)(v8 - 2) <= 2 || v8 == 6) && (_DWORD)v5 && (!v6 || v7) )
  {
    v10 = v34;
    if ( v34 )
    {
      if ( (*(_DWORD *)(v34 + 4) & 2) != 0 )
      {
        v11 = v27;
        if ( !*(_QWORD *)(v27 + 136) )
        {
          QuotaUserSidList = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x3E008Fu);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
          {
            v13 = 4063376;
LABEL_61:
            NtfsStatusTraceAndDebugInternal(0LL, QuotaUserSidList, v13);
            return (unsigned int)QuotaUserSidList;
          }
          return (unsigned int)QuotaUserSidList;
        }
        LOBYTE(v9) = 1;
        NtfsAcquireSharedVcb(a1, v27, v9);
        if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
        {
          QuotaUserSidList = -1073741202;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_17:
            v26 = QuotaUserSidList;
LABEL_43:
            NtfsReleaseVcb(a1, v11);
            if ( v22 )
              ExFreePoolWithTag(v4, 0);
            if ( NtfsStatusDebugFlags
              && QuotaUserSidList != 294
              && QuotaUserSidList
              && (unsigned int)(QuotaUserSidList - 298) > 1
              && (unsigned int)QuotaUserSidList < 0xFFFFFFED
              && QuotaUserSidList != -1073741608
              && QuotaUserSidList != -1073741802
              && QuotaUserSidList != -1073741807
              && (unsigned int)(QuotaUserSidList + 2147483643) > 1
              && QuotaUserSidList != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, QuotaUserSidList, 0x3E0149u);
            }
            NtfsExtendedCompleteRequestInternal(a1, a2, QuotaUserSidList, a2 != 0, QuotaUserSidList >= 0);
            return (unsigned int)QuotaUserSidList;
          }
          v14 = 4063393;
LABEL_16:
          NtfsStatusTraceAndDebugInternal(0LL, QuotaUserSidList, v14);
          goto LABEL_17;
        }
        v32 = *(PSID *)(v35 + 16);
        v15 = *(_BYTE *)(v35 + 2);
        v23 = v15 & 1;
        v24 = v15 & 2;
        LOBYTE(v34) = (v15 & 2) != 0;
        LOBYTE(v35) = v15 & 4;
        v26 = 0;
        PoolWithTag = NtfsMapUserBuffer(a2, 16);
        v29 = PoolWithTag;
        v4 = PoolWithTag;
        v28 = PoolWithTag;
        if ( *(_BYTE *)(a2 + 64) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v5, 0x5146744Eu);
          v4 = PoolWithTag;
          v28 = PoolWithTag;
          v22 = 1;
          v30 = v29;
        }
        LODWORD(v29) = v5;
        v31 = v4;
        memset(PoolWithTag, 0, v5);
        if ( v33 )
        {
          QuotaUserSidList = NtfsQueryQuotaUserSidList(a1, v11, v33, (_DWORD)v4, (__int64)&v25, v34);
          v26 = QuotaUserSidList;
        }
        else
        {
          if ( (_BYTE)v35 )
          {
            OwnerId = NtfsGetOwnerId(a1, v32);
            if ( !OwnerId )
            {
              QuotaUserSidList = -1073741811;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_17;
              v14 = 4063476;
              goto LABEL_16;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v23 )
              OwnerId = *(_DWORD *)(v10 + 96);
          }
          LOBYTE(v17) = v34;
          QuotaUserSidList = NtfsFsQuotaQueryInfo(a1, v11, OwnerId, v17, (__int64)&v28, (__int64)&v25, v10);
          v26 = QuotaUserSidList;
          if ( QuotaUserSidList >= 0 && v24 )
            *v28 = 0;
        }
        if ( v22 && v25 < (unsigned int)v5 )
        {
          if ( *(_QWORD *)(a2 + 8) )
            v19 = 0;
          else
            v19 = *(char *)(a2 + 64);
          LODWORD(v34) = v19;
          v20 = (unsigned int)v5 - v25;
          if ( (_BYTE)v19 )
            RtlCopyToUser(v30, v4, v20);
          else
            RtlCopyVolatileMemory(v30, v4, v20);
        }
        if ( QuotaUserSidList >= 0 )
        {
          if ( v25 > (unsigned int)v5 )
            *(_QWORD *)(a2 + 56) = 0LL;
          else
            *(_QWORD *)(a2 + 56) = (unsigned int)v5 - v25;
        }
        goto LABEL_43;
      }
    }
  }
  QuotaUserSidList = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3E0085u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 4063366;
    goto LABEL_61;
  }
  return (unsigned int)QuotaUserSidList;
}
