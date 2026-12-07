/*
 * XREFs of LdrpProcessWork
 * Callers:
 *     LdrpDrainWorkQueue
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDllInternal
 *     LdrpWorkCallback
 * Callees:
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpLogError
 *     LdrpLogInternal
 *     LdrpLogLoadFailureEtwEvent
 *     LdrpMapDllFullPath
 *     LdrpMapDllPatchImage
 *     LdrpMapDllRetry
 *     LdrpMapDllSearchPath
 *     LdrpReportError
 *     LdrpSnapModule
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     ZwSetEvent
 */

void __fastcall LdrpProcessWork(__int64 a1, char a2)
{
  int v4; // eax
  int v5; // edi
  int v6; // eax
  char v7; // bl

  if ( **(int **)(a1 + 40) < 0 )
  {
    goto LABEL_18;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 152LL) + 56LL) )
  {
    v5 = LdrpSnapModule(a1);
  }
  else
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 56) + 268LL) == 9 )
    {
      v4 = LdrpMapDllPatchImage(a1);
    }
    else if ( (*(_DWORD *)(a1 + 32) & 0x100000) != 0 )
    {
      v4 = LdrpMapDllRetry(a1);
    }
    else if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
    {
      v4 = LdrpMapDllFullPath((__m128i *)a1);
    }
    else
    {
      v4 = LdrpMapDllSearchPath(a1);
    }
    v5 = v4;
    if ( (int)(v4 + 0x80000000) < 0 || v4 == -1073741267 )
    {
      goto LABEL_18;
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrmap.c",
      2257LL,
      "LdrpProcessWork",
      0,
      "Unable to load DLL: \"%wZ\", Parent Module: \"%wZ\", Status: 0x%x\n",
      a1,
      (*(_QWORD *)(a1 + 48) + 72LL) & -(__int64)(*(_QWORD *)(a1 + 48) != 0LL),
      v4);
    if ( v5 == -1073741515 )
    {
      LdrpLogError(-1073741515, 25, 0, (unsigned __int16 *)a1);
      LdrpLogDeprecatedDllEtwEvent((unsigned __int16 *)a1);
      LdrpLogLoadFailureEtwEvent(
        (unsigned __int16 *)a1,
        (unsigned __int16 *)((*(_QWORD *)(a1 + 48) + 72LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 48) >> 64)),
        -1073741515,
        &LoadFailure,
        0);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 104LL) & 0x20) != 0 )
      {
        LdrpReportError((ULONG *)a1, 0LL, STATUS_DLL_NOT_FOUND);
      }
    }
  }
  if ( v5 < 0 )
  {
    **(_DWORD **)(a1 + 40) = v5;
  }
LABEL_18:
  if ( !a2 )
  {
    RtlEnterCriticalSection(&LdrpWorkQueueLock);
    v6 = --LdrpWorkInProgress;
    if ( (__int64 *)LdrpWorkQueue != &LdrpWorkQueue || (v7 = 1, v6 != 1) )
    {
      v7 = 0;
    }
    RtlLeaveCriticalSection(&LdrpWorkQueueLock);
    if ( v7 )
    {
      ZwSetEvent(LdrpWorkCompleteEvent, 0LL);
    }
  }
}
