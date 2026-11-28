/*
 * XREFs of NtfsPerformVerifyOperation @ 0x1C01E2B10
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003850C (NtfsVerifyVolumeRequest.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0014794 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C004A190 (NtfsPerformVerifyDiskRead.c)
 *     NtfsCheckFileRecord @ 0x1C00C5790 (NtfsCheckFileRecord.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01E1414 (NtfsDeviceIoControlAsync.c)
 *     LfsVerifyLogFile @ 0x1C01E4FC0 (LfsVerifyLogFile.c)
 */

__int64 __fastcall NtfsPerformVerifyOperation(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  __int64 v4; // r12
  NTSTATUS v5; // ebx
  int v6; // r8d
  __int64 v7; // rcx
  unsigned __int8 *PoolWithTag; // rsi
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  char *v13; // rcx
  char *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // r14d
  char *v20; // r15
  LONGLONG v21; // r13
  PLONGLONG SectorCountFromLbn; // [rsp+20h] [rbp-A8h]
  PLONGLONG SectorCountFromLbna; // [rsp+20h] [rbp-A8h]
  PLONGLONG SectorCountFromLbnb; // [rsp+20h] [rbp-A8h]
  unsigned __int8 *v26; // [rsp+48h] [rbp-80h]
  char *v27; // [rsp+50h] [rbp-78h]
  unsigned __int16 *P; // [rsp+58h] [rbp-70h]
  int v29[2]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v30; // [rsp+80h] [rbp-48h]
  __int64 v32; // [rsp+E0h] [rbp+18h] BYREF
  LONGLONG v33; // [rsp+E8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  P = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v5 = -1073741806;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 2293975;
LABEL_59:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
      goto LABEL_60;
    }
    goto LABEL_60;
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag(
                                     (POOL_TYPE)512,
                                     (*(_DWORD *)(a2 + 348) + 4095) & 0xFFFFF000,
                                     0x5646744Eu);
  v26 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v5 = -1073741670;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 2293990;
      goto LABEL_59;
    }
LABEL_60:
    PoolWithTag = v26;
    goto LABEL_61;
  }
  v5 = NtfsPerformVerifyDiskRead(v7, a2, PoolWithTag, 0LL, *(_DWORD *)(a2 + 348));
  if ( v5 < 0 )
    goto LABEL_61;
  if ( *((_QWORD *)PoolWithTag + 9) != *(_QWORD *)(a2 + 424)
    || *((_QWORD *)PoolWithTag + 6) != *(_QWORD *)(a2 + 392)
    || *((_QWORD *)PoolWithTag + 7) != *(_QWORD *)(a2 + 400)
    || *((_QWORD *)PoolWithTag + 5) != *(_QWORD *)(a2 + 408)
    || PoolWithTag[11]
    || (v9 = *(_DWORD *)(a2 + 348), PoolWithTag[12] << 8 != v9)
    || v9 * PoolWithTag[13] != *(_DWORD *)(a2 + 340) )
  {
    v5 = -1073741806;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 2294015;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  P = (unsigned __int16 *)ExAllocatePoolWithTag(
                            (POOL_TYPE)516,
                            (*(_DWORD *)(a2 + 344) + 4095) & 0xFFFFF000,
                            0x5646744Eu);
  if ( !P )
  {
    v5 = -1073741670;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 2294032;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v10 = (unsigned int)(3 * *(_DWORD *)(a2 + 344));
  v11 = v10 + (*(_QWORD *)(a2 + 392) << *(_BYTE *)(a2 + 472));
  LODWORD(SectorCountFromLbn) = *(_DWORD *)(a2 + 344);
  v5 = NtfsPerformVerifyDiskRead(v10, a2, P, v11, SectorCountFromLbn);
  if ( v5 < 0 )
    goto LABEL_61;
  if ( !NtfsCheckFileRecord(v3, (__int64)P, 0LL, 0LL, 0, &v32) )
  {
    LODWORD(SectorCountFromLbna) = *(_DWORD *)(a2 + 344);
    v5 = NtfsPerformVerifyDiskRead(v12, a2, P, v11, SectorCountFromLbna);
    if ( v5 < 0 )
      goto LABEL_61;
    if ( !NtfsCheckFileRecord(v3, (__int64)P, 0LL, 0LL, 0, &v32) )
    {
      v5 = -1073741806;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v6 = 2294068;
        goto LABEL_59;
      }
      goto LABEL_60;
    }
  }
  v13 = (char *)P + P[10];
  if ( *(_DWORD *)v13 != 16 )
  {
    v5 = -1073741806;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 2294085;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v14 = &v13[*((unsigned __int16 *)v13 + 10)];
  v15 = *(_QWORD *)(a2 + 432);
  if ( v15 && *(_QWORD *)v14 != v15
    || (v16 = *(_QWORD *)(a2 + 440)) != 0 && *((_QWORD *)v14 + 1) != v16
    || (v17 = *(_QWORD *)(a2 + 448)) != 0 && *((_QWORD *)v14 + 2) != v17
    || (v18 = *(_QWORD *)(a2 + 456)) != 0 && *((_QWORD *)v14 + 3) != v18 )
  {
    v5 = -1073741806;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 2294107;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  if ( (unsigned int)NtfsDeviceIoControlAsync(v3, *(_DEVICE_OBJECT **)(a2 + 208), 458788, 0LL, 0) != -1073741662 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      goto LABEL_43;
LABEL_41:
    v5 = -1073741806;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 2294133;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    goto LABEL_41;
LABEL_43:
  if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
  {
LABEL_44:
    v5 = 0;
    goto LABEL_61;
  }
  v27 = (char *)ExAllocatePoolWithTag((POOL_TYPE)516, 0x2000uLL, 0x5646744Eu);
  if ( !v27 )
  {
    v5 = -1073741670;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 2294154;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v19 = 0x2000;
  v20 = v27;
  v30 = 0LL;
  while ( 1 )
  {
    NtfsLookupRealAllocation(v3, *(_QWORD *)(a2 + 64), v4, (LONGLONG *)v29, &v33, 0LL, 0LL);
    v21 = v33 << *(_BYTE *)(a2 + 472);
    if ( v21 > v19 )
      LODWORD(v21) = v19;
    LODWORD(SectorCountFromLbnb) = v21;
    v5 = NtfsPerformVerifyDiskRead(
           (unsigned int)*(char *)(a2 + 472),
           a2,
           v20,
           *(_QWORD *)v29 << *(_BYTE *)(a2 + 472),
           SectorCountFromLbnb);
    if ( v5 < 0 )
      break;
    v19 -= v21;
    v20 += (unsigned int)v21;
    v4 += v33;
    v30 = v4;
    v3 = a1;
    if ( !v19 )
    {
      if ( !NtfsVerifyAndRevertUsaBlock(a1, *(_QWORD *)(a2 + 64), 0LL, (__int64)v27, 0, 0x2000u, 0LL) )
        break;
      if ( (unsigned __int8)LfsVerifyLogFile(*(_QWORD *)(a2 + 216), v27) )
        goto LABEL_44;
      v5 = -1073741806;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_60;
      v6 = 2294230;
      goto LABEL_59;
    }
  }
LABEL_61:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v27 )
    ExFreePoolWithTag(v27, 0);
  return (unsigned int)v5;
}
