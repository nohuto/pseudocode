/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1402533A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsTagFileForStorageNotification @ 0x14022B034 (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(__int64 a1, __int64 a2)
{
  _OWORD *PoolWithTag; // r15
  char v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // r8d
  int v12; // eax
  __int64 v13; // rbx
  int v14; // ecx
  unsigned int v15; // ebx
  unsigned int v16; // r8d
  int v17; // r9d
  signed int v18; // eax
  unsigned int v20; // r8d

  PoolWithTag = 0LL;
  v5 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v6 = *(_QWORD *)(a2 + 184);
    v7 = *(_QWORD *)(v6 + 48);
    v8 = *(__int64 **)(v7 + 24);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v7 + 32);
      v10 = v8[23];
      v11 = *(_DWORD *)(v8[24] + 4);
      if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
        NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
      if ( v9 )
        v12 = *(unsigned __int8 *)(v9 + 88);
      else
        v12 = 5;
    }
    else
    {
      v9 = 0LL;
      v10 = 0LL;
      v12 = 1;
    }
    if ( v12 == 2 && (*(_DWORD *)(v10 + 4) & 4) != 0 )
    {
      if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
      {
        v15 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_45;
        v16 = 1207933;
      }
      else
      {
        if ( *(_DWORD *)(v6 + 16) < 0x18u || *(_DWORD *)(v6 + 8) )
        {
          v15 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1207944;
            goto LABEL_18;
          }
          goto LABEL_45;
        }
        v13 = *(_QWORD *)(a2 + 24);
        v14 = *(_DWORD *)v13 & 2;
        if ( (*(_DWORD *)v13 & 1) != 0 && v14 )
        {
          v15 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1207957;
            goto LABEL_18;
          }
LABEL_45:
          if ( PoolWithTag )
          {
            if ( !v5 )
            {
              NtfsAcquireExclusiveScbEx(a1, (__int64)v8, 0);
              v5 = 1;
            }
            if ( (_OWORD *)v8[78] == PoolWithTag )
              v8[78] = 0LL;
          }
          if ( v5 )
            NtfsReleaseFcbEx(a1, v8[23], 0);
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          if ( NtfsStatusDebugFlags
            && v15
            && v15 != 294
            && v15 - 298 > 1
            && v15 < 0xFFFFFFED
            && v15 != -1073741608
            && v15 != -1073741802
            && v15 != -1073741807
            && v15 + 2147483643 > 1
            && v15 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v15, 0x126F42u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, v15, a2 != 0, (v15 & 0x80000000) == 0);
          if ( NtfsStatusDebugFlags
            && v15
            && v15 != 294
            && v15 - 298 > 1
            && v15 < 0xFFFFFFED
            && v15 != -1073741608
            && v15 != -1073741802
            && v15 != -1073741807
            && v15 + 2147483643 > 1
            && v15 != 259 )
          {
            v20 = 1208131;
LABEL_73:
            NtfsStatusTraceAndDebugInternal(0LL, v15, v20);
            return v15;
          }
          return v15;
        }
        if ( *(_DWORD *)(v13 + 4) != 1 )
        {
          v15 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1207967;
            goto LABEL_18;
          }
          goto LABEL_45;
        }
        if ( !v14 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x6646744Eu);
          *PoolWithTag = *(_OWORD *)(v13 + 8);
          NtfsAcquireExclusiveScbEx(a1, (__int64)v8, 0);
          v5 = 1;
          if ( v8[78] )
          {
            v15 = -1073741404;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_45;
            v16 = 1208027;
            goto LABEL_18;
          }
          v8[78] = (__int64)PoolWithTag;
          NtfsPreloadAllocationInternal(
            a1,
            (__int64)v8,
            0,
            0LL,
            (v8[3] + *(unsigned int *)(v8[24] + 480)) >> *(_BYTE *)(v8[24] + 488),
            0LL);
          v17 = (*(_DWORD *)v13 & 1) != 0;
          if ( (*(_DWORD *)v13 & 2) != 0 )
            v17 |= 2u;
          v18 = NtfsTagFileForStorageNotification(a1, a2, v8, v17, v8[3]);
          v15 = v18;
          if ( v18 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v18 < 0xFFFFFFED
              && v18 != -1073741802
              && v18 != -1073741807
              && (unsigned int)(v18 + 2147483643) > 1
              && v18 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v18, 0x126F0Bu);
            }
            NtfsRaiseStatusInternal(a1, v15, 0LL, 0LL, 1208075LL);
          }
          PoolWithTag = 0LL;
          goto LABEL_45;
        }
        v15 = -1073741637;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_45;
        v16 = 1207982;
      }
    }
    else
    {
      v15 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_45;
      v16 = 1207921;
    }
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
    goto LABEL_45;
  }
  v15 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126E54u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v20 = 1207893;
    goto LABEL_73;
  }
  return v15;
}
