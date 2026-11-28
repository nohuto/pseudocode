/*
 * XREFs of NtfsUpdateTieringInfo @ 0x1C012A3E8
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C0129FA8 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C00D84CC (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01099D8 (NtfsFillVcbVolumeGuid.c)
 *     NtfsCreateDefaultTier @ 0x1C012A268 (NtfsCreateDefaultTier.c)
 *     NtfsCleanupTieringInfo @ 0x1C012A998 (NtfsCleanupTieringInfo.c)
 *     NtfsQueryTieringRegionInfo @ 0x1C0164A40 (NtfsQueryTieringRegionInfo.c)
 */

void __fastcall NtfsUpdateTieringInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  PVOID *i; // r14
  int TieringRegionInfo; // edi
  unsigned int v6; // r12d
  char *v7; // r13
  PVOID **v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // edi
  PVOID PoolWithTag; // rax
  _QWORD *v12; // rcx
  PVOID *v13; // rax
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdi
  int ActivityIdIrp; // eax
  __int128 *v20; // r8
  __int128 *ActivityIdThread; // rax
  int v22; // edx
  PVOID P[2]; // [rsp+58h] [rbp-E0h] BYREF
  PVOID v24; // [rsp+68h] [rbp-D0h] BYREF
  PVOID *v25; // [rsp+70h] [rbp-C8h]
  __int128 v26; // [rsp+78h] [rbp-C0h] BYREF
  int v27; // [rsp+88h] [rbp-B0h]
  PVOID *v28; // [rsp+90h] [rbp-A8h]
  __int64 v29; // [rsp+98h] [rbp-A0h]
  PVOID *v30; // [rsp+A0h] [rbp-98h]
  __int64 v31; // [rsp+A8h] [rbp-90h]
  __int64 v32; // [rsp+B0h] [rbp-88h]
  unsigned int v33; // [rsp+B8h] [rbp-80h]
  __int64 v34; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v36; // [rsp+D0h] [rbp-68h]
  __int128 v37; // [rsp+D8h] [rbp-60h]
  __int128 *v38; // [rsp+E8h] [rbp-50h]
  __int128 v39; // [rsp+F0h] [rbp-48h] BYREF

  *(_QWORD *)&v37 = a2;
  v29 = a1;
  v32 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  v31 = v3;
  v24 = 0LL;
  i = 0LL;
  v25 = 0LL;
  v30 = 0LL;
  P[1] = P;
  P[0] = P;
  *((_QWORD *)&v26 + 1) = &v26;
  *(_QWORD *)&v26 = &v26;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0, &v24, &v34);
  if ( TieringRegionInfo < 0 )
    goto LABEL_56;
  if ( !*((_DWORD *)v24 + 4) || *((_DWORD *)v24 + 3) < 2u )
    goto LABEL_55;
  v6 = 0;
  v27 = 0;
  while ( v6 < *((_DWORD *)v24 + 4) )
  {
    v7 = (char *)v24 + 1064 * v6;
    for ( i = (PVOID *)P[0]; i != P; i = (PVOID *)*i )
    {
      if ( ((*((_DWORD *)v7 + 266) ^ *((_DWORD *)i + 4)) & 0x20000) == 0 )
      {
        v28 = i;
        goto LABEL_12;
      }
    }
    i = 0LL;
    v28 = 0LL;
LABEL_12:
    if ( !i )
    {
      i = (PVOID *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x90uLL, 0x4246744Eu);
      v28 = i;
      memset(i, 0, 0x90uLL);
      v8 = (PVOID **)P[1];
      *i = P;
      i[1] = v8;
      if ( *v8 != P )
        __fastfail(3u);
      *v8 = i;
      P[1] = i;
      i[2] = (PVOID)*((_QWORD *)v7 + 133);
      *((_DWORD *)i + 14) = *((_DWORD *)v7 + 270);
      i[9] = i + 8;
      i[8] = i + 8;
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)&v7[2 * v9 + 40] );
      v10 = 2 * v9;
      v33 = v10;
      if ( v10 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x4246744Eu);
        *((_WORD *)i + 20) = 0;
        *((_WORD *)i + 21) = v10;
        i[6] = PoolWithTag;
        RtlAppendUnicodeToString((PUNICODE_STRING)(i + 5), (PCWSTR)v7 + 20);
      }
    }
    TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, i, v7 + 24);
    if ( TieringRegionInfo < 0 )
      goto LABEL_56;
    if ( !i[3] )
    {
      v12 = *i;
      v13 = (PVOID *)i[1];
      if ( *((PVOID **)*i + 1) != i || *v13 != i )
        __fastfail(3u);
      *v13 = v12;
      v12[1] = v13;
      ExFreePoolWithTag(i, 0);
      v28 = 0LL;
      goto LABEL_27;
    }
    if ( ((_DWORD)i[2] & 0x20000) != 0 )
    {
      v30 = i;
LABEL_27:
      i = v25;
      goto LABEL_29;
    }
    v25 = i;
LABEL_29:
    v27 = ++v6;
  }
  TieringRegionInfo = NtfsDeviceIoControl(
                        a1,
                        *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 64) + 208LL),
                        0x2D1080u,
                        0,
                        0LL,
                        0,
                        &v35,
                        0xCu,
                        0LL);
  v14 = v37;
  if ( TieringRegionInfo < 0 )
  {
    v35 = 0LL;
    LODWORD(v36) = 0;
    TieringRegionInfo = 0;
  }
  NtfsAcquireExclusiveVcb(a1, v3, 1);
  *(_DWORD *)(v3 + 24) |= 0x400u;
  v15 = v3 + 496;
  if ( *(_QWORD *)v15 != v15 )
  {
    v26 = *(_OWORD *)v15;
    *(_QWORD *)(v26 + 8) = &v26;
    **((_QWORD **)&v26 + 1) = &v26;
  }
  *(_OWORD *)v15 = *(_OWORD *)P;
  *(_QWORD *)(*(_QWORD *)v15 + 8LL) = v15;
  **(_QWORD **)(v3 + 504) = v15;
  P[1] = P;
  P[0] = P;
  *(_QWORD *)(v3 + 512) = i;
  *(_QWORD *)(v3 + 520) = v30;
  ExReleaseResourceLite((PERESOURCE)(v3 + 2176));
  if ( (*(_DWORD *)(v3 + 24) & 0x810) != 0
    || (*(_DWORD *)(v3 + 4) & 0x2000000) != 0
    || !*(_QWORD *)(v3 + 512)
    || !*(_QWORD *)(v3 + 520) )
  {
    goto LABEL_56;
  }
  v37 = 0uLL;
  NtfsFillVcbVolumeGuid(a1);
  v17 = *(_QWORD *)(v3 + 7800) - v37;
  if ( !v17 )
    v17 = *(_QWORD *)(v3 + 7808) - *((_QWORD *)&v37 + 1);
  if ( v17 )
  {
    v18 = v3 + 8172;
    *(_OWORD *)(v3 + 8172) = *(_OWORD *)(v3 + 7800);
LABEL_43:
    if ( v14 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(v14, &v39);
      v20 = &v39;
      if ( ActivityIdIrp < 0 )
        v20 = 0LL;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v16);
      if ( !ActivityIdThread )
      {
        v38 = 0LL;
LABEL_51:
        TieringRegionInfo = FsRtlHeatInit(v3 + 8160, v18);
        if ( TieringRegionInfo < 0 )
        {
          TieringRegionInfo = 0;
        }
        else
        {
          *(_DWORD *)(v3 + 24) |= 0x800u;
          v22 = *(_DWORD *)(v3 + 8164);
          *(_DWORD *)(v3 + 8168) = v22 & 7;
          if ( (*(_DWORD *)(v3 + 24) & 0x4000) != 0 )
            *(_DWORD *)(v3 + 8164) = v22 & 0xFFFFFFF8;
        }
        goto LABEL_56;
      }
      v39 = *ActivityIdThread;
      v20 = &v39;
    }
    v38 = v20;
    goto LABEL_51;
  }
  if ( (_DWORD)v35 )
  {
    v18 = v3 + 8172;
    *(_QWORD *)(v3 + 8172) = 0LL;
    *(_QWORD *)(v3 + 8180) = 0LL;
    *(_DWORD *)(v3 + 8172) = HIDWORD(v35);
    *(_DWORD *)(v3 + 8176) = v36;
    goto LABEL_43;
  }
LABEL_55:
  TieringRegionInfo = -1073741823;
LABEL_56:
  if ( v24 )
    ExFreePoolWithTag(v24, 0);
  NtfsCleanupTieringInfo(P);
  NtfsCleanupTieringInfo(&v26);
  if ( TieringRegionInfo < 0 )
    NtfsCreateDefaultTier(a1);
}
