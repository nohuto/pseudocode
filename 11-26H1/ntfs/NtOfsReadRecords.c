/*
 * XREFs of NtOfsReadRecords @ 0x1401957EC
 * Callers:
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E5634 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E5DEC (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E6340 (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1400E67C0 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1400E8B10 (NtfsVerifyOwnerIndex.c)
 *     NtfsQueryFsControlInfo @ 0x140121834 (NtfsQueryFsControlInfo.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401952F8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsGetNextViewEntry @ 0x1401956BC (NtfsGetNextViewEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     Feature_1486078266__private_IsEnabledDeviceUsageNoInline @ 0x1400443C0 (Feature_1486078266__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsReinitializeIndexContext @ 0x14018AC30 (NtfsReinitializeIndexContext.c)
 */

__int64 __fastcall NtOfsReadRecords(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7,
        unsigned int *a8,
        unsigned int a9,
        char *a10)
{
  __int64 v11; // rbx
  unsigned int v13; // edi
  unsigned int v14; // r12d
  unsigned int v15; // esi
  char *PoolWithTag; // rbx
  _QWORD *v17; // r13
  int v18; // eax
  unsigned __int16 *v19; // rbx
  int v20; // eax
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  char *v23; // r9
  __int64 v24; // rcx
  void *v25; // rcx
  unsigned int v26; // r8d
  char v28; // [rsp+30h] [rbp-58h] BYREF
  int v29; // [rsp+34h] [rbp-54h]
  unsigned int v30; // [rsp+38h] [rbp-50h]
  int v31; // [rsp+3Ch] [rbp-4Ch]
  _QWORD *v32; // [rsp+40h] [rbp-48h]
  char v34; // [rsp+A0h] [rbp+18h]
  unsigned int v36; // [rsp+B0h] [rbp+28h]
  unsigned int v37; // [rsp+B0h] [rbp+28h]
  PVOID v38; // [rsp+B0h] [rbp+28h]
  unsigned int v39; // [rsp+B8h] [rbp+30h]
  unsigned int v40; // [rsp+D0h] [rbp+48h]
  char *v41; // [rsp+D8h] [rbp+50h]

  v11 = a2;
  v13 = 0;
  v28 = 0;
  v14 = 0;
  v15 = 0;
  v34 = 0;
  if ( !*(_QWORD *)a3 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x190uLL, 0x7646744Eu);
    *(_QWORD *)a3 = PoolWithTag;
    memset(PoolWithTag, 0, 0x170uLL);
    *((_QWORD *)PoolWithTag + 12) = PoolWithTag + 112;
    *((_WORD *)PoolWithTag + 164) = 3;
    *(_QWORD *)(*(_QWORD *)a3 + 376LL) = *(_QWORD *)a3 + 388LL;
    *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
    *(_DWORD *)(*(_QWORD *)a3 + 384LL) = 12;
    v11 = a2;
  }
  v17 = *(_QWORD **)a3;
  v32 = v17;
  v17[42] = a5;
  v17[43] = a6;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v11 + 184), v11, 0);
  if ( a4 )
  {
    FindFirstIndexEntry((__int64)a1, v11, a4, (__int64)v17);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*(_QWORD *)a3 + 368LL) )
  {
LABEL_5:
    while ( v14 <= *a7 )
    {
      v29 = 1;
      v18 = 1;
      if ( v34 )
        v18 = 5;
      v29 = v18;
      if ( (int)FindNextIndexEntry2(a1, v11, 0LL, (__int64)v17, v18, &v28) < 0 )
      {
        if ( !v28 )
        {
          *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
          if ( v14 || !a4 )
          {
            v15 = -1073741197;
            if ( !NtfsStatusDebugFlags )
              break;
            v26 = 2951138;
          }
          else
          {
            v15 = -1073741198;
            if ( !NtfsStatusDebugFlags )
              break;
            v26 = 2951134;
          }
          goto LABEL_32;
        }
        NtfsReinitializeIndexContext((__int64)a1, (__int64)v17);
        FindFirstIndexEntry((__int64)a1, v11, *(_QWORD *)a3 + 368LL, (__int64)v17);
        v34 = 1;
      }
      else
      {
        if ( v14 == *a7 )
          break;
        v34 = 1;
        v19 = *(unsigned __int16 **)(v17[38] + 24LL);
        if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
        {
          v20 = *v19;
          if ( (unsigned __int16)v20 < 0x10u
            || (v21 = v19[4], (unsigned int)v19[1] + v20 > (unsigned int)v21)
            || (unsigned __int64)v19[5] + 16 > v21 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D080Au);
            NtfsRaiseStatusInternal((__int64)a1, 3221225730LL, 0LL, 0LL, 2951178LL);
          }
        }
        v36 = v19[5];
        if ( v36 > a9 )
          goto LABEL_33;
        memmove(a10, v19 + 8, v19[5]);
        *((_QWORD *)a8 + 1) = a10;
        *a8 = v36;
        v22 = (v36 + 3) & 0xFFFFFFFC;
        v23 = &a10[v22];
        v41 = &a10[v22];
        v40 = a9 - v22;
        v30 = v40;
        v37 = v19[1];
        if ( v37 > v40 )
        {
LABEL_33:
          v11 = a2;
          break;
        }
        memmove(v23, (char *)v19 + *v19, v19[1]);
        *((_QWORD *)a8 + 3) = v41;
        a8[4] = v37;
        v24 = (v37 + 3) & 0xFFFFFFFC;
        a10 = &v41[v24];
        a9 = v40 - v24;
        v30 = a9;
        if ( *a8 > *(_DWORD *)(*(_QWORD *)a3 + 384LL) )
        {
          v39 = (*a8 + 19) & 0xFFFFFFFC;
          v38 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v39, 0x7646744Eu);
          v25 = *(void **)(*(_QWORD *)a3 + 376LL);
          if ( v25 != (void *)(*(_QWORD *)a3 + 388LL) )
            ExFreePoolWithTag(v25, 0);
          *(_QWORD *)(*(_QWORD *)a3 + 376LL) = v38;
          *(_DWORD *)(*(_QWORD *)a3 + 384LL) = v39;
        }
        memmove(*(void **)(*(_QWORD *)a3 + 376LL), *((const void **)a8 + 1), *a8);
        *(_DWORD *)(*(_QWORD *)a3 + 368LL) = *a8;
        a8 += 8;
        v31 = ++v14;
        v11 = a2;
      }
    }
  }
  else
  {
    v15 = -1073741197;
    if ( NtfsStatusDebugFlags )
    {
      v26 = 2951067;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v26);
    }
  }
  NtfsReinitializeIndexContext((__int64)a1, (__int64)v17);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 184), 0);
  *a7 = v14;
  if ( !v14 )
    return v15;
  return v13;
}
