/*
 * XREFs of NtOfsFindRecord
 * Callers:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsGetOwnerId
 *     NtfsGetRemainingQuota
 *     NtfsInitializeQuotaIndex
 *     NtfsLookupObjectId
 *     NtfsMarkUserLimit
 *     NtfsPrepareForDelete
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairDeleteReparseIndexEntryByFileReference
 *     NtfsSaveQuotaFlags
 *     NtfsUpdateFileQuota
 *     NtfsUpdateQuotaDefaults
 *     NtfsVerifyOwnerIndex
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_1486078266__private_IsEnabledDeviceUsageNoInline
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memset
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsCleanupIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsStatusTraceAndDebugInternal
 *     ReadIndexBuffer
 */

__int64 __fastcall NtOfsFindRecord(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // ebx
  char v11; // si
  __int64 v12; // rcx
  __int64 v13; // r15
  char v14; // al
  bool v15; // zf
  unsigned __int16 *v16; // rsi
  unsigned __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned __int16 *v19; // rsi
  unsigned __int64 v20; // rdx
  unsigned int v21; // eax
  unsigned __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 *v25; // rcx
  __int64 *v26; // rcx
  int v27; // [rsp+20h] [rbp-208h]
  bool v28; // [rsp+50h] [rbp-1D8h]
  __int64 v30[2]; // [rsp+70h] [rbp-1B8h] BYREF
  __int128 v31; // [rsp+80h] [rbp-1A8h]
  __int128 v32; // [rsp+90h] [rbp-198h]
  __int128 v33; // [rsp+A0h] [rbp-188h]
  __int128 v34; // [rsp+B0h] [rbp-178h]
  __int64 v35; // [rsp+C0h] [rbp-168h]
  __int64 v36; // [rsp+C8h] [rbp-160h]
  _QWORD *v37; // [rsp+D0h] [rbp-158h]
  _QWORD v38[28]; // [rsp+D8h] [rbp-150h] BYREF
  __int16 v39; // [rsp+1B8h] [rbp-70h]
  __int128 v40; // [rsp+1BAh] [rbp-6Eh]
  __int128 v41; // [rsp+1CAh] [rbp-5Eh]
  int v42; // [rsp+1DAh] [rbp-4Eh]
  __int16 v43; // [rsp+1DEh] [rbp-4Ah]

  v10 = 0;
  v36 = 0LL;
  memset(v38, 0, sizeof(v38));
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0;
  v43 = 0;
  *(_OWORD *)v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v37 = &v38[1];
  v39 = 3;
  v38[25] = &v38[9];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 676) )
  {
    v38[14] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer((__int64)a1, a2, *(_QWORD *)(a6 + 16), 2LL, 0LL, (LARGE_INTEGER)&v38[9]);
    if ( *(_QWORD *)(a6 + 8) == v38[14] )
    {
      v38[12] = v38[10] + *(unsigned int *)(a6 + 4);
    }
    else
    {
      NtfsReinitializeIndexContext((__int64)a1, (__int64)v30);
    }
  }
  v28 = v38[9] != 0LL;
  if ( v38[9] )
  {
LABEL_20:
    v19 = *(unsigned __int16 **)(v38[25] + 24LL);
    v15 = (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() == 0;
    v21 = *v19;
    if ( v15 )
    {
      v22 = v19[4];
      if ( v21 + v19[1] > (unsigned int)v22 || (unsigned __int64)v19[5] + 16 > v22 )
      {
        v26 = v30;
        if ( v28 )
        {
          v26 = 0LL;
        }
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          v22,
          0x141002D0356LL,
          0,
          v27,
          a2,
          (__int64)v26,
          (_QWORD *)v38[25],
          0LL,
          0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D0356u);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2949974LL);
      }
    }
    else if ( v21 < 0x10 || (v20 = v19[4], v19[1] + v21 > (unsigned int)v20) || (unsigned __int64)v19[5] + 16 > v20 )
    {
      v25 = v30;
      if ( v28 )
      {
        v25 = 0LL;
      }
      NtfsAttachRepairInfo_IndexOffset(
        (__int64)a1,
        v20,
        0x141002D0347LL,
        0,
        v27,
        a2,
        (__int64)v25,
        (_QWORD *)v38[25],
        0LL,
        0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D0347u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2949959LL);
    }
    v23 = v38[25];
    if ( (_QWORD *)v38[25] == v37 )
    {
      *(_QWORD *)(a5 + 16) = 0LL;
      *(_QWORD *)(a5 + 24) = v31;
      *(_QWORD *)&v31 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)(a6 + 4) = 0;
      }
    }
    else
    {
      *(_QWORD *)(a5 + 16) = *(_QWORD *)(v38[25] + 8LL);
      *(_QWORD *)(a5 + 24) = *(_QWORD *)v23;
      *(_QWORD *)v23 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 676);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v23 + 24) - *(_DWORD *)(v23 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v23 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v23 + 8) + 16LL);
      }
    }
    *(_QWORD *)(a4 + 8) = v19 + 8;
    *(_DWORD *)a4 = v19[5];
    *(_QWORD *)(a4 + 24) = (char *)v19 + *v19;
    *(_DWORD *)(a4 + 16) = v19[1];
  }
  else
  {
    v11 = 0;
    FindFirstIndexEntry((__int64)a1, a2, a3, (__int64)v30);
    v12 = a3;
    v13 = *(_QWORD *)(a3 + 16);
    while ( 1 )
    {
      v14 = v13 != 0;
      if ( v11 )
      {
        v14 |= 4u;
      }
      if ( (int)FindNextIndexEntry2(a1, a2, v12, (__int64)v30, v14, 0LL) < 0 )
      {
        break;
      }
      v15 = v13 == 0;
      if ( v13 )
      {
        v16 = *(unsigned __int16 **)(v38[25] + 24LL);
        if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
        {
          v18 = *v16;
          if ( v18 < 0x10 || (v17 = v16[4], v16[1] + v18 > (unsigned int)v17) || (unsigned __int64)v16[5] + 16 > v17 )
          {
            NtfsAttachRepairInfo_IndexOffset(
              (__int64)a1,
              v17,
              0x172002D031ALL,
              0,
              v27,
              a2,
              (__int64)v30,
              (_QWORD *)v38[25],
              0LL,
              0LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D031Au);
            }
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              2949914LL);
          }
        }
        *(_QWORD *)(a4 + 8) = v16 + 8;
        *(_DWORD *)a4 = v16[5];
        *(_QWORD *)(a4 + 24) = (char *)v16 + *v16;
        *(_DWORD *)(a4 + 16) = v16[1];
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
        {
          goto LABEL_20;
        }
        v11 = 1;
        v15 = v13 == 0;
      }
      v12 = a3;
      if ( v15 )
      {
        goto LABEL_20;
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x2D02FAu);
    }
    v10 = -1073741198;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v30);
  return v10;
}
