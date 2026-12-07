/*
 * XREFs of NtfsUpdateTieringInfo
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsInitializeClusterAllocation
 * Callees:
 *     __security_check_cookie
 *     NtfsCallQueryStorageTieringClassesIoctl
 *     NtfsCleanupTieringInfo
 *     NtfsCreateDefaultTier
 *     NtfsDeviceIoControl
 *     NtfsFillVcbVolumeGuid
 *     NtfsInitializeCachedRuns
 *     NtfsQueryTieringRegionInfo
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

_QWORD *__fastcall NtfsUpdateTieringInfo(__int64 a1)
{
  __int64 v2; // rsi
  signed int TieringRegionInfo; // ebx
  unsigned int v4; // r12d
  char *v5; // rax
  __int128 *v6; // rdx
  PWCH *v7; // rbx
  UNICODE_STRING *PoolWithTag; // r14
  PWCH *p_Buffer; // rax
  PWCH **v10; // rcx
  char *v11; // rbx
  __int64 v12; // rax
  unsigned int v13; // ebx
  WCHAR *v14; // rax
  UNICODE_STRING **Buffer; // rdx
  PVOID *v16; // rcx
  wchar_t *v17; // rcx
  __int128 *v18; // r14
  UNICODE_STRING *v19; // rcx
  UNICODE_STRING *v20; // rdx
  __int64 v21; // rax
  unsigned int v22; // r8d
  __int64 v23; // rbx
  _OWORD *v24; // rax
  LPCGUID ActivityIdThread; // rax
  int v26; // ecx
  _QWORD *result; // rax
  signed int v28; // [rsp+50h] [rbp-D8h]
  __int128 v29; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int16 v30; // [rsp+68h] [rbp-C0h]
  PVOID P; // [rsp+70h] [rbp-B8h] BYREF
  char *v32; // [rsp+78h] [rbp-B0h] BYREF
  __int128 v33; // [rsp+80h] [rbp-A8h] BYREF
  int v34; // [rsp+90h] [rbp-98h]
  UNICODE_STRING *v35; // [rsp+98h] [rbp-90h]
  UNICODE_STRING *v36; // [rsp+A0h] [rbp-88h]
  UNICODE_STRING *v37; // [rsp+A8h] [rbp-80h]
  __int64 v38; // [rsp+B0h] [rbp-78h]
  __int128 v39; // [rsp+B8h] [rbp-70h]
  int v40; // [rsp+C8h] [rbp-60h]
  PCWSTR Source; // [rsp+D0h] [rbp-58h]
  __int64 v42; // [rsp+D8h] [rbp-50h] BYREF
  int v43; // [rsp+E0h] [rbp-48h]
  __int64 v44[3]; // [rsp+E8h] [rbp-40h] BYREF

  v38 = a1;
  v2 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)&v39 = v2;
  v32 = 0LL;
  memset(v44, 0, sizeof(v44));
  P = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v42 = 0LL;
  v43 = 0;
  *((_QWORD *)&v29 + 1) = &v29;
  *(_QWORD *)&v29 = &v29;
  *((_QWORD *)&v33 + 1) = &v33;
  *(_QWORD *)&v33 = &v33;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0, (unsigned int **)&P, &v32);
  v28 = TieringRegionInfo;
  if ( TieringRegionInfo >= 0 )
  {
    if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    {
      if ( NtfsStatusDebugFlags )
      {
        v22 = 287228;
        goto LABEL_71;
      }
LABEL_72:
      TieringRegionInfo = -1073741823;
LABEL_73:
      v28 = TieringRegionInfo;
      goto LABEL_74;
    }
    v30 = word_140099E70;
    v4 = 0;
    v34 = 0;
    while ( v4 < *((_DWORD *)P + 4) )
    {
      v5 = (char *)P + 1064 * v4 + 24;
      v32 = v5;
      v6 = (__int128 *)v29;
      v7 = (PWCH *)(v5 + 1040);
      while ( v6 != &v29 )
      {
        PoolWithTag = (UNICODE_STRING *)((char *)v6 - 8);
        v7 = (PWCH *)(v5 + 1040);
        if ( ((*((_DWORD *)v5 + 260) ^ *((_DWORD *)v6 + 4)) & 0x20000) == 0 )
        {
          goto LABEL_11;
        }
        v6 = *(__int128 **)v6;
        v5 = v32;
      }
      PoolWithTag = 0LL;
LABEL_11:
      v35 = PoolWithTag;
      if ( !PoolWithTag )
      {
        PoolWithTag = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), 0x1A8uLL, 'RTtN');
        v35 = PoolWithTag;
        *(_QWORD *)&PoolWithTag->Length = v2;
        p_Buffer = &PoolWithTag->Buffer;
        v10 = (PWCH **)*((_QWORD *)&v29 + 1);
        if ( **((__int128 ***)&v29 + 1) != &v29 )
        {
          goto LABEL_25;
        }
        *p_Buffer = (PWCH)&v29;
        *(_QWORD *)&PoolWithTag[1].Length = v10;
        *v10 = p_Buffer;
        *((_QWORD *)&v29 + 1) = &PoolWithTag->Buffer;
        PoolWithTag[1].Buffer = *v7;
        v11 = v32;
        *(_DWORD *)&PoolWithTag[4].Length = *((_DWORD *)v32 + 264);
        *(_QWORD *)&PoolWithTag[5].Length = (char *)PoolWithTag + 72;
        PoolWithTag[4].Buffer = (PWCH)&PoolWithTag[4].Buffer;
        Source = (PCWSTR)(v11 + 16);
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( *(_WORD *)&v11[2 * v12 + 16] );
        v13 = 2 * v12;
        v40 = 2 * v12;
        if ( 2 * (_DWORD)v12 )
        {
          v14 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v13, 'NTtN');
          PoolWithTag[3] = 0LL;
          PoolWithTag[3].MaximumLength = v13;
          PoolWithTag[3].Buffer = v14;
          RtlAppendUnicodeToString(PoolWithTag + 3, Source);
        }
      }
      TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, PoolWithTag, v32);
      v28 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
      {
        goto LABEL_74;
      }
      if ( *(_QWORD *)&PoolWithTag[2].Length )
      {
        if ( ((__int64)PoolWithTag[1].Buffer & 0x20000) != 0 )
        {
          v37 = PoolWithTag;
        }
        else
        {
          v36 = PoolWithTag;
        }
        NtfsInitializeCachedRuns(a1, (__int64)PoolWithTag, (__int64)&PoolWithTag[5].Buffer, v30);
        PoolWithTag[10].Buffer = (PWCH)&PoolWithTag[5].Buffer;
      }
      else
      {
        Buffer = (UNICODE_STRING **)PoolWithTag->Buffer;
        v16 = *(PVOID **)&PoolWithTag[1].Length;
        if ( Buffer[1] != (UNICODE_STRING *)&PoolWithTag->Buffer || *v16 != &PoolWithTag->Buffer )
        {
LABEL_25:
          __fastfail(3u);
        }
        *v16 = Buffer;
        Buffer[1] = (UNICODE_STRING *)v16;
        v17 = PoolWithTag[3].Buffer;
        if ( v17 )
        {
          if ( v17 != L"Default" )
          {
            ExFreePoolWithTag(v17, 0);
            PoolWithTag[3].Buffer = 0LL;
          }
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        v35 = 0LL;
      }
      v34 = ++v4;
    }
    *(_DWORD *)(v2 + 568) |= 1u;
    TieringRegionInfo = NtfsDeviceIoControl(
                          a1,
                          *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 104) + 224LL),
                          0x2D1080u,
                          0,
                          0LL,
                          0,
                          &v42,
                          0xCu,
                          0LL);
    v28 = TieringRegionInfo;
    if ( TieringRegionInfo < 0 )
    {
      v42 = 0LL;
      v43 = 0;
      TieringRegionInfo = 0;
      v28 = 0;
    }
    SetFlagInterlocked((unsigned int *)(v2 + 24), 0x400u);
    v18 = (__int128 *)(v2 + 512);
    if ( *(__int128 **)v18 != v18 )
    {
      v33 = *v18;
      *(_QWORD *)(v33 + 8) = &v33;
      **((_QWORD **)&v33 + 1) = &v33;
    }
    *v18 = v29;
    *(_QWORD *)(*(_QWORD *)v18 + 8LL) = v18;
    **(_QWORD **)(v2 + 520) = v18;
    *((_QWORD *)&v29 + 1) = &v29;
    *(_QWORD *)&v29 = &v29;
    v19 = v36;
    *(_QWORD *)(v2 + 528) = v36;
    v20 = v37;
    *(_QWORD *)(v2 + 536) = v37;
    if ( (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && (*(_DWORD *)(v2 + 24) & 0x810) == 0 && v19 && v20 )
    {
      v39 = 0LL;
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2160))
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2160)) )
      {
        NtfsCleanupTieringInfo((_QWORD **)(v2 + 512));
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 287459LL);
      }
      NtfsFillVcbVolumeGuid(a1);
      v21 = *(_QWORD *)(v2 + 7792) - v39;
      if ( !v21 )
      {
        v21 = *(_QWORD *)(v2 + 7800) - *((_QWORD *)&v39 + 1);
      }
      if ( v21 )
      {
        v23 = v2 + 8212;
        *(_OWORD *)(v2 + 8212) = *(_OWORD *)(v2 + 7792);
      }
      else
      {
        if ( !(_DWORD)v42 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v22 = 287479;
LABEL_71:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v22);
            goto LABEL_72;
          }
          goto LABEL_72;
        }
        v23 = v2 + 8212;
        *(_OWORD *)(v2 + 8212) = 0LL;
        *(_DWORD *)(v2 + 8212) = HIDWORD(v42);
        *(_DWORD *)(v2 + 8216) = v43;
      }
      if ( a1 && (v24 = *(_OWORD **)(a1 + 120)) != 0LL )
      {
        *(_OWORD *)&v44[1] = *v24;
        v44[0] = (__int64)&v44[1];
      }
      else
      {
        ActivityIdThread = IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          *(GUID *)&v44[1] = *ActivityIdThread;
          v44[0] = (__int64)&v44[1];
        }
        else
        {
          v44[0] = 0LL;
        }
      }
      TieringRegionInfo = FsRtlHeatInit(v2 + 8200, v23, v44[0]);
      v28 = TieringRegionInfo;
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
      {
        *(_DWORD *)(v2 + 8204) &= ~2u;
      }
      v26 = *(_DWORD *)(v2 + 8204);
      *(_DWORD *)(v2 + 8208) = v26 & 7;
      if ( (*(_DWORD *)(v2 + 24) & 0x4000) != 0 )
      {
        *(_DWORD *)(v2 + 8204) = v26 & 0xFFFFFFF8;
      }
    }
  }
LABEL_74:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupTieringInfo((_QWORD **)&v29);
  result = NtfsCleanupTieringInfo((_QWORD **)&v33);
  if ( TieringRegionInfo < 0 )
  {
    return (_QWORD *)NtfsCreateDefaultTier(a1);
  }
  return result;
}
