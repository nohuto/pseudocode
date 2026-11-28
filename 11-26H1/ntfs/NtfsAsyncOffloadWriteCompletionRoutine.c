/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine @ 0x140049F20
 * Callers:
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateNonpagedFcbForModification @ 0x1400415B0 (NtfsUpdateNonpagedFcbForModification.c)
 *     NtfsClearSupportedFeatures @ 0x14004A0C0 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x14004A16C (NtfsSetSupportedFeatures.c)
 */

__int64 __fastcall NtfsAsyncOffloadWriteCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  struct _ERESOURCE *v10; // rcx
  unsigned int v11; // edx
  void *v12; // rdx

  v5 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  *(_OWORD *)v5 = 0LL;
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v7;
    if ( v7 >= 0 )
    {
      *(_QWORD *)(v5 + 8) = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL);
      *(_QWORD *)v5 = 16LL;
      v8 = *(_QWORD *)(v6 + 48);
      if ( v8 )
        NtfsUpdateNonpagedFcbForModification(v8, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72));
    }
  }
  v9 = *(_DWORD *)(a3 + 8);
  if ( v9 == -1073741637 || v9 == -1073740701 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v10 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v10 )
  {
    ExReleaseResourceForThreadLite(v10, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  v11 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags
    && v11 != 294
    && v11
    && v11 - 298 > 1
    && v11 < 0xFFFFFFED
    && v11 != -1073741608
    && v11 != -1073741802
    && v11 != -1073741807
    && v11 + 2147483643 > 1
    && v11 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v11, 0x12841Cu);
  }
  NtfsExtendedCompleteRequestInternal(
    0LL,
    *(_QWORD *)a3,
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)a3 != 0LL,
    *(_DWORD *)(a3 + 8) >= 0);
  v12 = *(void **)(a3 + 32);
  if ( v12 )
    ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, v12);
  ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
