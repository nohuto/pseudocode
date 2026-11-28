/*
 * XREFs of NtfsAsyncOffloadReadCompletionRoutine @ 0x140049CE0
 * Callers:
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateNonpagedFcbForAccess @ 0x14000918C (NtfsUpdateNonpagedFcbForAccess.c)
 *     NtfsClearSupportedFeatures @ 0x14004A0C0 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x14004A16C (NtfsSetSupportedFeatures.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsAsyncOffloadReadCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rsi
  __int64 v6; // rbp
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  __int64 v15; // rcx
  int v16; // eax
  struct _ERESOURCE *v17; // rcx
  unsigned int v18; // edx
  void *v19; // rdx

  v5 = *(_DWORD **)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  memset(v5, 0, 0x210uLL);
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v7;
    if ( v7 >= 0 )
    {
      v8 = *(_DWORD *)(a3 + 48);
      v9 = *(_QWORD *)(a2 + 24);
      if ( (v8 & 1) != 0 && *(_QWORD *)(v9 + 8) < *(_QWORD *)(a3 + 56) )
        *(_DWORD *)(a3 + 48) = v8 & 0xFFFFFFFE;
      *v5 = 528;
      v10 = (_OWORD *)(v9 + 20);
      v5[1] = *(_DWORD *)(a3 + 48);
      v11 = *(_QWORD *)(v9 + 8);
      v12 = 4LL;
      *((_QWORD *)v5 + 1) = v11;
      v13 = v5 + 4;
      do
      {
        *v13 = *v10;
        v13[1] = v10[1];
        v13[2] = v10[2];
        v13[3] = v10[3];
        v13[4] = v10[4];
        v13[5] = v10[5];
        v13[6] = v10[6];
        v13 += 8;
        v14 = v10[7];
        v10 += 8;
        *(v13 - 1) = v14;
        --v12;
      }
      while ( v12 );
      v15 = *(_QWORD *)(v6 + 48);
      if ( v15 )
        NtfsUpdateNonpagedFcbForAccess(v15, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72));
    }
  }
  v16 = *(_DWORD *)(a3 + 8);
  if ( v16 == -1073741637 || v16 == -1073740701 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v17 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v17 )
  {
    ExReleaseResourceForThreadLite(v17, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFDF0uLL) + 528;
  v18 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags
    && v18 != 294
    && v18
    && v18 - 298 > 1
    && v18 < 0xFFFFFFED
    && v18 != -1073741608
    && v18 != -1073741802
    && v18 != -1073741807
    && v18 + 2147483643 > 1
    && v18 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v18, 0x127FBBu);
  }
  NtfsExtendedCompleteRequestInternal(
    0LL,
    *(_QWORD *)a3,
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)a3 != 0LL,
    *(_DWORD *)(a3 + 8) >= 0);
  v19 = *(void **)(a3 + 32);
  if ( v19 )
    ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, v19);
  ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
