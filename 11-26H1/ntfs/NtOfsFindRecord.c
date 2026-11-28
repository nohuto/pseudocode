/*
 * XREFs of NtOfsFindRecord @ 0x140120D20
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E5634 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E5DEC (NtfsDeleteQuotaIndices.c)
 *     NtfsMarkUserLimit @ 0x1400E6CE0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1400E71E0 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1400E8420 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400E8788 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1400E8B10 (NtfsVerifyOwnerIndex.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400EF5F0 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsGetRemainingQuota @ 0x140120B68 (NtfsGetRemainingQuota.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x140121C3C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1401948D0 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsInitializeQuotaIndex @ 0x1402915D0 (NtfsInitializeQuotaIndex.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsLookupObjectId @ 0x140295760 (NtfsLookupObjectId.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1402A22F4 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     Feature_1486078266__private_IsEnabledDeviceUsageNoInline @ 0x1400443C0 (Feature_1486078266__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x14018AC30 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v7; // r15d
  unsigned int v10; // ebx
  char v11; // si
  __int64 v12; // r15
  int v13; // eax
  bool v14; // zf
  unsigned __int16 *v15; // rsi
  unsigned int v16; // eax
  unsigned __int64 v17; // rdx
  unsigned __int16 *v18; // rsi
  unsigned int v19; // eax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 *v24; // rcx
  __int64 *v25; // rcx
  int v26; // [rsp+20h] [rbp-208h]
  bool v27; // [rsp+50h] [rbp-1D8h]
  __int64 v29[2]; // [rsp+70h] [rbp-1B8h] BYREF
  __int128 v30; // [rsp+80h] [rbp-1A8h]
  __int128 v31; // [rsp+90h] [rbp-198h]
  __int128 v32; // [rsp+A0h] [rbp-188h]
  __int128 v33; // [rsp+B0h] [rbp-178h]
  __int64 v34; // [rsp+C0h] [rbp-168h]
  __int64 v35; // [rsp+C8h] [rbp-160h]
  _QWORD *v36; // [rsp+D0h] [rbp-158h]
  _QWORD v37[28]; // [rsp+D8h] [rbp-150h] BYREF
  __int16 v38; // [rsp+1B8h] [rbp-70h]
  __int128 v39; // [rsp+1BAh] [rbp-6Eh]
  __int128 v40; // [rsp+1CAh] [rbp-5Eh]
  int v41; // [rsp+1DAh] [rbp-4Eh]
  __int16 v42; // [rsp+1DEh] [rbp-4Ah]

  v7 = a3;
  v10 = 0;
  v35 = 0LL;
  memset(v37, 0, sizeof(v37));
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0;
  v42 = 0;
  *(_OWORD *)v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v36 = &v37[1];
  v38 = 3;
  v37[25] = &v37[9];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 676) )
  {
    v37[14] = *(_QWORD *)(a6 + 8);
    v26 = 0;
    ReadIndexBuffer(a1, a2, *(_QWORD *)(a6 + 16), 2LL);
    if ( *(_QWORD *)(a6 + 8) == v37[14] )
      v37[12] = v37[10] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1, v29);
  }
  v27 = v37[9] != 0LL;
  if ( v37[9] )
  {
LABEL_20:
    v18 = *(unsigned __int16 **)(v37[25] + 24LL);
    v14 = (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() == 0;
    v19 = *v18;
    if ( v14 )
    {
      v20 = v18[4];
      if ( v19 + v18[1] > (unsigned int)v20 || (unsigned __int64)v18[5] + 16 > v20 )
      {
        v25 = v29;
        if ( v27 )
          v25 = 0LL;
        NtfsAttachRepairInfo_IndexOffset(a1, v26, a2, (__int64)v25, v37[25], 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D0356u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          2949974LL);
      }
    }
    else if ( v19 < 0x10 || (v21 = v18[4], v18[1] + v19 > (unsigned int)v21) || (unsigned __int64)v18[5] + 16 > v21 )
    {
      v24 = v29;
      if ( v27 )
        v24 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, v26, a2, (__int64)v24, v37[25], 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D0347u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        2949959LL);
    }
    v22 = v37[25];
    if ( (_QWORD *)v37[25] == v36 )
    {
      *(_QWORD *)(a5 + 16) = 0LL;
      *(_QWORD *)(a5 + 24) = v30;
      *(_QWORD *)&v30 = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(a5 + 16) = *(_QWORD *)(v37[25] + 8LL);
      *(_QWORD *)(a5 + 24) = *(_QWORD *)v22;
      *(_QWORD *)v22 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 676);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v22 + 24) - *(_DWORD *)(v22 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 16LL);
      }
    }
    *(_QWORD *)(a4 + 8) = v18 + 8;
    *(_DWORD *)a4 = v18[5];
    *(_QWORD *)(a4 + 24) = (char *)v18 + *v18;
    *(_DWORD *)(a4 + 16) = v18[1];
  }
  else
  {
    v11 = 0;
    FindFirstIndexEntry(a1, a2, v7, (__int64)v29);
    v12 = *(_QWORD *)(a3 + 16);
    while ( 1 )
    {
      v13 = v12 != 0;
      if ( v11 )
        v13 |= 4u;
      if ( (int)FindNextIndexEntry2(a1, a2, v13, 0LL) < 0 )
        break;
      v14 = v12 == 0;
      if ( v12 )
      {
        v15 = *(unsigned __int16 **)(v37[25] + 24LL);
        if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
        {
          v16 = *v15;
          if ( v16 < 0x10 || (v17 = v15[4], v15[1] + v16 > (unsigned int)v17) || (unsigned __int64)v15[5] + 16 > v17 )
          {
            NtfsAttachRepairInfo_IndexOffset(a1, v26, a2, (__int64)v29, v37[25], 0LL, 0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D031Au);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              2949914LL);
          }
        }
        *(_QWORD *)(a4 + 8) = v15 + 8;
        *(_DWORD *)a4 = v15[5];
        *(_QWORD *)(a4 + 24) = (char *)v15 + *v15;
        *(_DWORD *)(a4 + 16) = v15[1];
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
          goto LABEL_20;
        v11 = 1;
        v14 = v12 == 0;
      }
      if ( v14 )
        goto LABEL_20;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x2D02FAu);
    v10 = -1073741198;
  }
  NtfsCleanupIndexContext(a1, v29);
  return v10;
}
