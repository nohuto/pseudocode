/*
 * XREFs of NtOfsUpdateRecord @ 0x1402A7144
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E5634 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1400E6340 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1400E6CE0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1400E71E0 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1400E8420 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400E8788 (NtfsUpdateQuotaDefaults.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1402892EC (NtfsSetObjectIdExtendedInfoInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     Feature_1486078266__private_IsEnabledDeviceUsageNoInline @ 0x1400443C0 (Feature_1486078266__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x14018AC30 (NtfsReinitializeIndexContext.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 */

void __fastcall NtOfsUpdateRecord(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 *v13; // r15
  unsigned int v14; // eax
  __int64 *v15; // rbx
  unsigned __int16 *v16; // r15
  unsigned int v17; // eax
  __int64 v18; // r12
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // r9
  const void **v23; // rbx
  __int64 v24; // [rsp+70h] [rbp-218h]
  __int64 *v25; // [rsp+70h] [rbp-218h]
  int v26; // [rsp+78h] [rbp-210h]
  __int64 v27; // [rsp+80h] [rbp-208h]
  __int64 v28; // [rsp+B0h] [rbp-1D8h]
  __int64 v29[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v26 = 1;
  v28 = *(_QWORD *)(a2 + 192);
  memset(v29, 0, sizeof(v29));
  v29[12] = (__int64)&v29[14];
  LOWORD(v29[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 676) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD *)(a7 + 16);
      v11 = *(void **)(a7 + 24);
      v29[14] = (__int64)v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(_QWORD *)(a6 + 8);
      v29[19] = v12;
    }
    else
    {
      v29[19] = *(_QWORD *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, a2, *(_QWORD *)(a6 + 16), 2, 0LL, (LARGE_INTEGER)&v29[14]);
      v10 = v29[15];
      v12 = v29[19];
      v11 = (void *)v29[14];
    }
    v24 = v10;
    if ( *(_QWORD *)(a6 + 8) == v12 )
    {
      v13 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
      if ( (unsigned int)v13[1] < *(_DWORD *)(a4 + 16) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000004, 0x2D05A4u);
        NtfsRaiseStatusInternal((__int64)a1, 3221225476LL, 0LL, 0LL, 2950564LL);
      }
      if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
      {
        v14 = *v13;
        if ( v14 < 0x10 || v13[1] + v14 > v13[4] )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D05ACu);
          NtfsRaiseStatusInternal((__int64)a1, 3221225730LL, 0LL, 0LL, 2950572LL);
        }
      }
      v15 = (__int64 *)((char *)v13 + *v13);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v24 + 16) << *(_BYTE *)(a2 + 741)),
        *(_DWORD *)(a2 + 736),
        (PVOID *)&v29[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        (void *)v29[14],
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v15,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v24 + 16) << *(_BYTE *)(a2 + 741),
        0,
        *(_DWORD *)(a6 + 4),
        *(_DWORD *)(a2 + 736));
      memmove((char *)v13 + *v13, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
      if ( a7 )
      {
        *(_QWORD *)(a7 + 24) = v29[14];
        v29[14] = 0LL;
      }
      goto LABEL_33;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      v29[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry((__int64)a1, a2, a4, (__int64)v29);
    if ( (int)FindNextIndexEntry2(a1, a2, a4, (__int64)v29, 0, 0LL) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000272, 0x2D06EBu);
      NtfsRaiseStatusInternal((__int64)a1, 3221226098LL, 0LL, 0LL, 2950891LL);
    }
    v16 = *(unsigned __int16 **)(v29[38] + 24);
    if ( (unsigned int)v16[1] < *(_DWORD *)(a4 + 16) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000004, 0x2D0637u);
      NtfsRaiseStatusInternal((__int64)a1, 3221225476LL, 0LL, 0LL, 2950711LL);
    }
    if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
    {
      v17 = *v16;
      if ( v17 < 0x10 || v16[1] + v17 > v16[4] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D063Fu);
        NtfsRaiseStatusInternal((__int64)a1, 3221225730LL, 0LL, 0LL, 2950719LL);
      }
    }
    v25 = (__int64 *)((char *)v16 + *v16);
    v18 = v29[38];
    if ( v29[38] == v29[12] )
    {
      v19 = *(_QWORD *)(a2 + 184);
      if ( v29[6] )
        v20 = *(unsigned int *)(v29[4] + 16);
      else
        v20 = *(unsigned int *)(v19 + 8);
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v19 + 96) + 48LL),
        (LARGE_INTEGER)(v20 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v19 + 96) + 360LL),
        (PVOID *)&v29[2]);
      v21 = *(_QWORD *)(a2 + 184);
      if ( v29[6] )
        v22 = *(unsigned int *)(v29[4] + 16);
      else
        v22 = *(unsigned int *)(v21 + 8);
      v23 = (const void **)(a4 + 24);
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v28 + 48),
        (void *)v29[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v25,
        *(_DWORD *)(a4 + 16),
        v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
        LOWORD(v29[0]) - LOWORD(v29[1]),
        (_WORD)v16 - LOWORD(v29[0]),
        *(_DWORD *)(v28 + 360));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v27 = *(_QWORD *)(v29[38] + 8);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v27 + 16) << *(_BYTE *)(a2 + 741)),
        *(_DWORD *)(a2 + 736),
        (PVOID *)v29[38]);
      v23 = (const void **)(a4 + 24);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        *(void **)v18,
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v25,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v27 + 16) << *(_BYTE *)(a2 + 741),
        0,
        *(_WORD *)(v18 + 24) - v27,
        *(_DWORD *)(a2 + 736));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 676);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v18 + 24) - *(_DWORD *)(v18 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 16LL);
      }
    }
    memmove((char *)v16 + *v16, *v23, *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext((__int64)a1, (__int64)v29);
    a4 += 32LL;
    --v26;
  }
  while ( v26 );
LABEL_33:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v29);
}
