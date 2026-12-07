/*
 * XREFs of NtfsCommonQueryQuota
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFsQuotaQueryInfo
 *     NtfsGetOwnerId
 *     NtfsMapUserBuffer
 *     NtfsQueryQuotaUserSidList
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtfsCommonQueryQuota(_QWORD *a1, __int64 a2)
{
  unsigned int *v4; // r12
  SIZE_T v5; // r15
  unsigned int *v6; // rbx
  int v7; // r13d
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // r13
  int v11; // ebx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  char v14; // al
  unsigned int *PoolWithTag; // rax
  int OwnerId; // eax
  int v17; // ecx
  size_t v18; // r8
  __int64 v20; // [rsp+28h] [rbp-A0h]
  char v21; // [rsp+40h] [rbp-88h]
  char v22; // [rsp+41h] [rbp-87h]
  char v23; // [rsp+42h] [rbp-86h]
  unsigned int v24; // [rsp+44h] [rbp-84h] BYREF
  int v25; // [rsp+48h] [rbp-80h]
  __int64 v26; // [rsp+50h] [rbp-78h] BYREF
  unsigned int *v27; // [rsp+58h] [rbp-70h] BYREF
  unsigned int *v28; // [rsp+60h] [rbp-68h]
  volatile void *Destination; // [rsp+68h] [rbp-60h]
  unsigned int *v30; // [rsp+70h] [rbp-58h]
  PSID v31; // [rsp+78h] [rbp-50h] BYREF
  unsigned int *v32; // [rsp+80h] [rbp-48h]
  __int64 v33; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+E8h] [rbp+20h]

  v26 = 0LL;
  v33 = 0LL;
  Destination = 0LL;
  v4 = 0LL;
  v30 = 0LL;
  v21 = 0;
  v34 = *(_QWORD *)(a2 + 184);
  v5 = *(unsigned int *)(v34 + 8);
  v24 = *(_DWORD *)(v34 + 8);
  v6 = *(unsigned int **)(v34 + 24);
  v32 = v6;
  v7 = *(_DWORD *)(v34 + 32);
  v8 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v34 + 48), &v26, &v27, &v31, &v33, 1);
  if ( ((unsigned int)(v8 - 2) <= 2 || v8 == 6) && (_DWORD)v5 && (!v6 || v7) )
  {
    v9 = v33;
    if ( v33 )
    {
      if ( (*(_DWORD *)(v33 + 4) & 2) != 0 )
      {
        v10 = v26;
        if ( !*(_QWORD *)(v26 + 136) )
        {
          v11 = -1073741808;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000010, 0x3E008Fu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741808, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
          {
            v12 = 4063376;
LABEL_61:
            NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
            return (unsigned int)v11;
          }
          return (unsigned int)v11;
        }
        NtfsAcquireSharedVcb((__int64)a1, v26, 1);
        if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
        {
          v11 = -1073741202;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_17:
            v25 = v11;
LABEL_43:
            NtfsReleaseVcb((__int64)a1, v10);
            if ( v21 )
            {
              ExFreePoolWithTag(v4, 0);
            }
            if ( NtfsStatusDebugFlags
              && v11 != 294
              && v11
              && (unsigned int)(v11 - 298) > 1
              && (unsigned int)v11 < 0xFFFFFFED
              && v11 != -1073741608
              && v11 != -1073741802
              && v11 != -1073741807
              && (unsigned int)(v11 + 2147483643) > 1
              && v11 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, v11, 0x3E0149u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v11, a2 != 0, v11 >= 0);
            return (unsigned int)v11;
          }
          v13 = 4063393;
LABEL_16:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v13);
          goto LABEL_17;
        }
        v31 = *(PSID *)(v34 + 16);
        v14 = *(_BYTE *)(v34 + 2);
        v22 = v14 & 1;
        v23 = v14 & 2;
        LOBYTE(v33) = (v14 & 2) != 0;
        LOBYTE(v34) = v14 & 4;
        v25 = 0;
        PoolWithTag = (unsigned int *)NtfsMapUserBuffer(a2, 16);
        v28 = PoolWithTag;
        v4 = PoolWithTag;
        v27 = PoolWithTag;
        if ( *(_BYTE *)(a2 + 64) )
        {
          PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v5, 'QFtN');
          v4 = PoolWithTag;
          v27 = PoolWithTag;
          v21 = 1;
          Destination = v28;
        }
        LODWORD(v28) = v5;
        v30 = v4;
        memset(PoolWithTag, 0, v5);
        if ( v32 )
        {
          LOBYTE(v20) = v33;
          v11 = NtfsQueryQuotaUserSidList(a1, v10, v32, v4, &v24, v20);
          v25 = v11;
        }
        else
        {
          if ( (_BYTE)v34 )
          {
            OwnerId = NtfsGetOwnerId(a1, v31, 0, 0LL);
            if ( !OwnerId )
            {
              v11 = -1073741811;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_17;
              }
              v13 = 4063476;
              goto LABEL_16;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v22 )
            {
              OwnerId = *(_DWORD *)(v9 + 96);
            }
          }
          v11 = NtfsFsQuotaQueryInfo(a1, v10, OwnerId, v33, &v27, &v24, v9);
          v25 = v11;
          if ( v11 >= 0 && v23 )
          {
            *v27 = 0;
          }
        }
        if ( v21 && v24 < (unsigned int)v5 )
        {
          if ( *(_QWORD *)(a2 + 8) )
          {
            v17 = 0;
          }
          else
          {
            v17 = *(char *)(a2 + 64);
          }
          LODWORD(v33) = v17;
          v18 = (unsigned int)v5 - v24;
          if ( (_BYTE)v17 )
          {
            RtlCopyToUser(Destination, v4, v18);
          }
          else
          {
            RtlCopyVolatileMemory(Destination, v4, v18);
          }
        }
        if ( v11 >= 0 )
        {
          if ( v24 > (unsigned int)v5 )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else
          {
            *(_QWORD *)(a2 + 56) = (unsigned int)v5 - v24;
          }
        }
        goto LABEL_43;
      }
    }
  }
  v11 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x3E0085u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 4063366;
    goto LABEL_61;
  }
  return (unsigned int)v11;
}
