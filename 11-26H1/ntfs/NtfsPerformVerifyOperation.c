/*
 * XREFs of NtfsPerformVerifyOperation @ 0x140261568
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformVerifyDiskRead @ 0x140009274 (NtfsPerformVerifyDiskRead.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x140035AE4 (NtfsGetTrueSectorsPerCluster.c)
 *     LfsVerifyLogFile @ 0x1400BCE8C (LfsVerifyLogFile.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCheckFileRecord @ 0x140151BF0 (NtfsCheckFileRecord.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1401E08F0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsDeviceIoControlAsync @ 0x140261CC8 (NtfsDeviceIoControlAsync.c)
 */

__int64 __fastcall NtfsPerformVerifyOperation(__int64 a1, __int64 a2, _DWORD *a3)
{
  char *v6; // r12
  unsigned __int8 *PoolWithTag; // rsi
  unsigned __int16 *v8; // r15
  signed int v9; // ebx
  unsigned int v10; // r8d
  signed int v11; // eax
  int TrueSectorsPerCluster; // edx
  int v13; // ecx
  char *v14; // rcx
  char *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  char *v21; // rax
  unsigned int v22; // r13d
  __int64 v23; // rax
  char v24; // cl
  __int64 v25; // rdx
  char v27[8]; // [rsp+20h] [rbp-98h]
  char v28[8]; // [rsp+20h] [rbp-98h]
  char v29[8]; // [rsp+20h] [rbp-98h]
  __int64 v30; // [rsp+40h] [rbp-78h]
  char *v31; // [rsp+48h] [rbp-70h]
  __int64 v32; // [rsp+50h] [rbp-68h]
  unsigned int v33; // [rsp+50h] [rbp-68h]
  __int64 v34; // [rsp+58h] [rbp-60h] BYREF
  __int64 v35; // [rsp+60h] [rbp-58h]
  unsigned __int8 *v36; // [rsp+68h] [rbp-50h]
  unsigned __int16 *v37; // [rsp+70h] [rbp-48h]
  char *v38; // [rsp+78h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v41; // [rsp+D8h] [rbp+20h] BYREF

  v34 = 0LL;
  v41 = 0LL;
  v6 = 0LL;
  v38 = 0LL;
  LODWORD(v40) = 0;
  PoolWithTag = 0LL;
  v36 = 0LL;
  v8 = 0LL;
  v37 = 0LL;
  *a3 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v9 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v10 = 2294165;
    goto LABEL_104;
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag(
                                     (POOL_TYPE)512,
                                     (*(_DWORD *)(a2 + 364) + 4095) & 0xFFFFF000,
                                     0x5646744Eu);
  v36 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v10 = 2294179;
    goto LABEL_104;
  }
  v11 = NtfsPerformVerifyDiskRead(a1, a2, PoolWithTag, 0LL, *(_DWORD *)(a2 + 364));
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && (unsigned int)(v11 + 2147483643) > 1
      && v11 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v11, 0x2301AAu);
    }
    *a3 = 1;
    goto LABEL_105;
  }
  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(PoolWithTag[13]);
  if ( *((_QWORD *)PoolWithTag + 9) != *(_QWORD *)(a2 + 440)
    || *((_QWORD *)PoolWithTag + 6) != *(_QWORD *)(a2 + 408)
    || *((_QWORD *)PoolWithTag + 7) != *(_QWORD *)(a2 + 416)
    || *((_QWORD *)PoolWithTag + 5) != *(_QWORD *)(a2 + 424)
    || PoolWithTag[11]
    || (v13 = *(_DWORD *)(a2 + 364), PoolWithTag[12] << 8 != v13)
    || TrueSectorsPerCluster * v13 != *(_DWORD *)(a2 + 356) )
  {
    v9 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v10 = 2294207;
    goto LABEL_104;
  }
  v8 = (unsigned __int16 *)ExAllocatePoolWithTag(
                             (POOL_TYPE)516,
                             (*(_DWORD *)(a2 + 360) + 4095) & 0xFFFFF000,
                             0x5646744Eu);
  v37 = v8;
  if ( !v8 )
  {
    *a3 = 5;
    v9 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v10 = 2294225;
    goto LABEL_104;
  }
  v32 = (*(_QWORD *)(a2 + 408) << *(_BYTE *)(a2 + 488)) + (unsigned int)(3 * *(_DWORD *)(a2 + 360));
  *(_DWORD *)v27 = *(_DWORD *)(a2 + 360);
  v9 = NtfsPerformVerifyDiskRead(a1, a2, v8, v32, *(_QWORD *)v27);
  if ( v9 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v9 < 0xFFFFFFED
      && v9 != -1073741802
      && v9 != -1073741807
      && (unsigned int)(v9 + 2147483643) > 1
      && v9 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v9, 0x2301DBu);
    }
    *a3 = 2;
    goto LABEL_105;
  }
  if ( !NtfsCheckFileRecord(a1, (__int64)v8, 0LL, 0LL, 0, &v40) )
  {
    *(_DWORD *)v28 = *(_DWORD *)(a2 + 360);
    v9 = NtfsPerformVerifyDiskRead(a1, a2, v8, v32, *(_QWORD *)v28);
    if ( v9 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v9 < 0xFFFFFFED
        && v9 != -1073741802
        && v9 != -1073741807
        && (unsigned int)(v9 + 2147483643) > 1
        && v9 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v9, 0x2301EDu);
      }
      *a3 = 3;
      goto LABEL_105;
    }
    if ( !NtfsCheckFileRecord(a1, (__int64)v8, 0LL, 0LL, 0, &v40) )
    {
      v9 = -1073741806;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_105;
      v10 = 2294265;
      goto LABEL_104;
    }
  }
  v14 = (char *)v8 + v8[10];
  if ( *(_DWORD *)v14 != 16 )
  {
    v9 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v10 = 2294282;
    goto LABEL_104;
  }
  v15 = &v14[*((unsigned __int16 *)v14 + 10)];
  v16 = *(_QWORD *)(a2 + 448);
  if ( v16 && *(_QWORD *)v15 != v16
    || (v17 = *(_QWORD *)(a2 + 456)) != 0 && *((_QWORD *)v15 + 1) != v17
    || (v18 = *(_QWORD *)(a2 + 464)) != 0 && *((_QWORD *)v15 + 2) != v18
    || (v19 = *(_QWORD *)(a2 + 472)) != 0 && *((_QWORD *)v15 + 3) != v19 )
  {
    v9 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v10 = 2294304;
    goto LABEL_104;
  }
  v20 = NtfsDeviceIoControlAsync(a1, *(_QWORD *)(a2 + 224), 458788LL, 0LL, 0);
  LODWORD(v30) = v20;
  if ( (v20 != -1073741662 || (*(_DWORD *)(a2 + 4) & 0x2000000) != 0)
    && (v20 == -1073741662 || (*(_DWORD *)(a2 + 4) & 0x2000000) == 0) )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
      goto LABEL_81;
    v21 = (char *)ExAllocatePoolWithTag((POOL_TYPE)516, 0x2000uLL, 0x5646744Eu);
    v6 = v21;
    v38 = v21;
    if ( !v21 )
    {
      *a3 = 6;
      v9 = -1073741670;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_105;
      v10 = 2294356;
      goto LABEL_104;
    }
    v22 = 0x2000;
    HIDWORD(v30) = 0x2000;
    v31 = v21;
    v23 = 0LL;
    v35 = 0LL;
    do
    {
      NtfsLookupRealAllocationInternal(a1, *(_QWORD *)(a2 + 64), 0, v23, &v34, &v41, 0LL, 0LL, v30);
      v24 = *(_BYTE *)(a2 + 488);
      v25 = v41 << v24;
      v40 = v41 << v24;
      if ( v41 << v24 > v22 )
        v25 = v22;
      v33 = v25;
      v40 = v25;
      *(_DWORD *)v29 = v25;
      v9 = NtfsPerformVerifyDiskRead(a1, a2, v31, v34 << v24, *(_QWORD *)v29);
      LODWORD(v30) = v9;
      if ( v9 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v9 < 0xFFFFFFED
          && v9 != -1073741802
          && v9 != -1073741807
          && (unsigned int)(v9 + 2147483643) > 1
          && v9 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v9, 0x23027Fu);
        }
        *a3 = 4;
        goto LABEL_105;
      }
      v22 -= v33;
      HIDWORD(v30) = v22;
      v31 += v33;
      v23 = v41 + v35;
      v35 += v41;
    }
    while ( v22 );
    if ( !NtfsVerifyAndRevertUsaBlock(a1, *(_QWORD *)(a2 + 64), 0LL, v6, 0, 0x2000u, 0LL) )
      goto LABEL_105;
    if ( LfsVerifyLogFile(*(_QWORD *)(a2 + 232), (__int64)v6) )
    {
LABEL_81:
      v9 = 0;
      goto LABEL_105;
    }
    v9 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v10 = 2294436;
LABEL_104:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    goto LABEL_105;
  }
  if ( NtfsStatusDebugFlags
    && v20 != 294
    && v20
    && v20 - 298 > 1
    && v20 < 0xFFFFFFED
    && v20 != -1073741608
    && v20 != -1073741802
    && v20 != -1073741807
    && v20 + 2147483643 > 1
    && v20 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x23023Au);
  }
  if ( v20 == -1073741662 )
    *a3 = 8;
  v9 = -1073741806;
  if ( NtfsStatusDebugFlags )
  {
    v10 = 2294334;
    goto LABEL_104;
  }
LABEL_105:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)v9;
}
