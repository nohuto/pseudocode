/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine
 * Callers:
 *     NtfsOffloadWrite
 * Callees:
 *     NtfsClearSupportedFeatures
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsSetSupportedFeatures
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateNonpagedFcbForModification
 */

__int64 __fastcall NtfsAsyncOffloadWriteCompletionRoutine(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  NTSTATUS Status; // eax
  __int64 v8; // rcx
  int v9; // eax
  _ERESOURCE *v10; // rcx
  unsigned int v11; // edx
  void *v12; // rdx

  v5 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  *(_OWORD *)v5 = 0LL;
  if ( a2 )
  {
    Status = a2->IoStatus.Status;
    *(_DWORD *)(a3 + 8) = Status;
    if ( Status >= 0 )
    {
      *(_QWORD *)(v5 + 8) = a2->AssociatedIrp.MasterIrp->MdlAddress;
      *(_QWORD *)v5 = 16LL;
      v8 = *(_QWORD *)(v6 + 48);
      if ( v8 )
      {
        NtfsUpdateNonpagedFcbForModification(v8, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72));
      }
    }
  }
  v9 = *(_DWORD *)(a3 + 8);
  if ( v9 == -1073741637 || v9 == -1073740701 )
  {
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  }
  else
  {
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  }
  v10 = *(_ERESOURCE **)(a3 + 16);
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
  {
    ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, v12);
  }
  ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
  {
    IoFreeIrp(a2);
  }
  return 3221225494LL;
}
