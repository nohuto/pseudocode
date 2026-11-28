/*
 * XREFs of NtfsUpdateTieringInfo @ 0x140176AE4
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x14013A104 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsCreateDefaultTier @ 0x1400B90A4 (NtfsCreateDefaultTier.c)
 *     NtfsQueryTieringRegionInfo @ 0x1400C2EDC (NtfsQueryTieringRegionInfo.c)
 *     NtfsInitializeCachedRuns @ 0x1401393E4 (NtfsInitializeCachedRuns.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x14017670C (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsCleanupTieringInfo @ 0x140178134 (NtfsCleanupTieringInfo.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsUpdateTieringInfo(__int64 a1)
{
  __int64 v2; // rsi
  signed int TieringRegionInfo; // ebx
  unsigned int v4; // r12d
  char *v5; // rax
  __int128 *v6; // rdx
  PWCH *v7; // rbx
  _UNICODE_STRING *PoolWithTag; // r14
  PWCH *p_Buffer; // rax
  PWCH **v10; // rcx
  char *v11; // rbx
  __int64 v12; // rax
  unsigned int v13; // ebx
  WCHAR *v14; // rax
  _UNICODE_STRING **Buffer; // rdx
  PVOID *v16; // rcx
  wchar_t *v17; // rcx
  __int128 *v18; // r14
  _UNICODE_STRING *v19; // rcx
  _UNICODE_STRING *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // r8d
  __int64 v24; // rbx
  _OWORD *v25; // rax
  _OWORD *ActivityIdThread; // rax
  int v27; // ecx
  __int64 result; // rax
  signed int v29; // [rsp+50h] [rbp-D8h]
  __int128 v30; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int16 v31; // [rsp+68h] [rbp-C0h]
  PVOID P; // [rsp+70h] [rbp-B8h] BYREF
  char *v33; // [rsp+78h] [rbp-B0h] BYREF
  __int128 v34; // [rsp+80h] [rbp-A8h] BYREF
  int v35; // [rsp+90h] [rbp-98h]
  _UNICODE_STRING *v36; // [rsp+98h] [rbp-90h]
  _UNICODE_STRING *v37; // [rsp+A0h] [rbp-88h]
  _UNICODE_STRING *v38; // [rsp+A8h] [rbp-80h]
  __int64 v39; // [rsp+B0h] [rbp-78h]
  __int128 v40; // [rsp+B8h] [rbp-70h]
  int v41; // [rsp+C8h] [rbp-60h]
  PCWSTR Source; // [rsp+D0h] [rbp-58h]
  __int64 v43; // [rsp+D8h] [rbp-50h] BYREF
  int v44; // [rsp+E0h] [rbp-48h]
  _QWORD v45[3]; // [rsp+E8h] [rbp-40h] BYREF

  v39 = a1;
  v2 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)&v40 = v2;
  v33 = 0LL;
  memset(v45, 0, sizeof(v45));
  P = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v43 = 0LL;
  v44 = 0;
  *((_QWORD *)&v30 + 1) = &v30;
  *(_QWORD *)&v30 = &v30;
  *((_QWORD *)&v34 + 1) = &v34;
  *(_QWORD *)&v34 = &v34;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0, (unsigned int **)&P, &v33);
  v29 = TieringRegionInfo;
  if ( TieringRegionInfo >= 0 )
  {
    if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    {
      if ( NtfsStatusDebugFlags )
      {
        v23 = 287228;
        goto LABEL_71;
      }
LABEL_72:
      TieringRegionInfo = -1073741823;
LABEL_73:
      v29 = TieringRegionInfo;
      goto LABEL_74;
    }
    v31 = word_140099E70;
    v4 = 0;
    v35 = 0;
    while ( v4 < *((_DWORD *)P + 4) )
    {
      v5 = (char *)P + 1064 * v4 + 24;
      v33 = v5;
      v6 = (__int128 *)v30;
      v7 = (PWCH *)(v5 + 1040);
      while ( v6 != &v30 )
      {
        PoolWithTag = (_UNICODE_STRING *)((char *)v6 - 8);
        v7 = (PWCH *)(v5 + 1040);
        if ( ((*((_DWORD *)v5 + 260) ^ *((_DWORD *)v6 + 4)) & 0x20000) == 0 )
          goto LABEL_11;
        v6 = *(__int128 **)v6;
        v5 = v33;
      }
      PoolWithTag = 0LL;
LABEL_11:
      v36 = PoolWithTag;
      if ( !PoolWithTag )
      {
        PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), 0x1A8uLL, 0x5254744Eu);
        v36 = PoolWithTag;
        *(_QWORD *)&PoolWithTag->Length = v2;
        p_Buffer = &PoolWithTag->Buffer;
        v10 = (PWCH **)*((_QWORD *)&v30 + 1);
        if ( **((__int128 ***)&v30 + 1) != &v30 )
          goto LABEL_25;
        *p_Buffer = (PWCH)&v30;
        *(_QWORD *)&PoolWithTag[1].Length = v10;
        *v10 = p_Buffer;
        *((_QWORD *)&v30 + 1) = &PoolWithTag->Buffer;
        PoolWithTag[1].Buffer = *v7;
        v11 = v33;
        *(_DWORD *)&PoolWithTag[4].Length = *((_DWORD *)v33 + 264);
        *(_QWORD *)&PoolWithTag[5].Length = (char *)PoolWithTag + 72;
        PoolWithTag[4].Buffer = (PWCH)&PoolWithTag[4].Buffer;
        Source = (PCWSTR)(v11 + 16);
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)&v11[2 * v12 + 16] );
        v13 = 2 * v12;
        v41 = 2 * v12;
        if ( 2 * (_DWORD)v12 )
        {
          v14 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v13, 0x4E54744Eu);
          PoolWithTag[3] = 0LL;
          PoolWithTag[3].MaximumLength = v13;
          PoolWithTag[3].Buffer = v14;
          RtlAppendUnicodeToString(PoolWithTag + 3, Source);
        }
      }
      TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, PoolWithTag, v33);
      v29 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
        goto LABEL_74;
      if ( *(_QWORD *)&PoolWithTag[2].Length )
      {
        if ( ((__int64)PoolWithTag[1].Buffer & 0x20000) != 0 )
          v38 = PoolWithTag;
        else
          v37 = PoolWithTag;
        NtfsInitializeCachedRuns(a1, (__int64)PoolWithTag, (__int64)&PoolWithTag[5].Buffer, v31);
        PoolWithTag[10].Buffer = (PWCH)&PoolWithTag[5].Buffer;
      }
      else
      {
        Buffer = (_UNICODE_STRING **)PoolWithTag->Buffer;
        v16 = *(PVOID **)&PoolWithTag[1].Length;
        if ( Buffer[1] != (_UNICODE_STRING *)&PoolWithTag->Buffer || *v16 != &PoolWithTag->Buffer )
LABEL_25:
          __fastfail(3u);
        *v16 = Buffer;
        Buffer[1] = (_UNICODE_STRING *)v16;
        v17 = (wchar_t *)PoolWithTag[3].Buffer;
        if ( v17 )
        {
          if ( v17 != L"Default" )
          {
            ExFreePoolWithTag(v17, 0);
            PoolWithTag[3].Buffer = 0LL;
          }
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        v36 = 0LL;
      }
      v35 = ++v4;
    }
    *(_DWORD *)(v2 + 568) |= 1u;
    TieringRegionInfo = NtfsDeviceIoControl(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a1 + 104) + 224LL),
                          2953344LL,
                          0LL,
                          0LL,
                          0,
                          &v43,
                          12,
                          0LL);
    v29 = TieringRegionInfo;
    if ( TieringRegionInfo < 0 )
    {
      v43 = 0LL;
      v44 = 0;
      TieringRegionInfo = 0;
      v29 = 0;
    }
    SetFlagInterlocked((unsigned int *)(v2 + 24), 0x400u);
    v18 = (__int128 *)(v2 + 512);
    if ( *(__int128 **)v18 != v18 )
    {
      v34 = *v18;
      *(_QWORD *)(v34 + 8) = &v34;
      **((_QWORD **)&v34 + 1) = &v34;
    }
    *v18 = v30;
    *(_QWORD *)(*(_QWORD *)v18 + 8LL) = v18;
    **(_QWORD **)(v2 + 520) = v18;
    *((_QWORD *)&v30 + 1) = &v30;
    *(_QWORD *)&v30 = &v30;
    v19 = v37;
    *(_QWORD *)(v2 + 528) = v37;
    v20 = v38;
    *(_QWORD *)(v2 + 536) = v38;
    if ( (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && (*(_DWORD *)(v2 + 24) & 0x810) == 0 && v19 && v20 )
    {
      v40 = 0LL;
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2160))
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2160)) )
      {
        NtfsCleanupTieringInfo(v2 + 512);
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 287459LL);
      }
      NtfsFillVcbVolumeGuid(a1);
      v22 = *(_QWORD *)(v2 + 7792) - v40;
      if ( !v22 )
        v22 = *(_QWORD *)(v2 + 7800) - *((_QWORD *)&v40 + 1);
      if ( v22 )
      {
        v24 = v2 + 8212;
        *(_OWORD *)(v2 + 8212) = *(_OWORD *)(v2 + 7792);
      }
      else
      {
        if ( !(_DWORD)v43 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v23 = 287479;
LABEL_71:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v23);
            goto LABEL_72;
          }
          goto LABEL_72;
        }
        v24 = v2 + 8212;
        *(_OWORD *)(v2 + 8212) = 0LL;
        *(_DWORD *)(v2 + 8212) = HIDWORD(v43);
        *(_DWORD *)(v2 + 8216) = v44;
      }
      if ( a1 && (v25 = *(_OWORD **)(a1 + 120)) != 0LL )
      {
        *(_OWORD *)&v45[1] = *v25;
        v45[0] = &v45[1];
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v21);
        if ( ActivityIdThread )
        {
          *(_OWORD *)&v45[1] = *ActivityIdThread;
          v45[0] = &v45[1];
        }
        else
        {
          v45[0] = 0LL;
        }
      }
      TieringRegionInfo = FsRtlHeatInit(v2 + 8200, v24, v45[0]);
      v29 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)TieringRegionInfo < 0xFFFFFFED
          && TieringRegionInfo != -1073741802
          && TieringRegionInfo != -1073741807
          && (unsigned int)(TieringRegionInfo + 2147483643) > 1
          && TieringRegionInfo != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, TieringRegionInfo, 0x46340u);
        }
        TieringRegionInfo = 0;
        goto LABEL_73;
      }
      SetFlagInterlocked((unsigned int *)(v2 + 24), 0x800u);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) & 0x100) != 0 )
        *(_DWORD *)(v2 + 8204) &= ~2u;
      v27 = *(_DWORD *)(v2 + 8204);
      *(_DWORD *)(v2 + 8208) = v27 & 7;
      if ( (*(_DWORD *)(v2 + 24) & 0x4000) != 0 )
        *(_DWORD *)(v2 + 8204) = v27 & 0xFFFFFFF8;
    }
  }
LABEL_74:
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsCleanupTieringInfo(&v30);
  result = NtfsCleanupTieringInfo(&v34);
  if ( TieringRegionInfo < 0 )
    return NtfsCreateDefaultTier(a1);
  return result;
}
