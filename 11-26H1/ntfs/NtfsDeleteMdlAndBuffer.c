/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x140012B60
 * Callers:
 *     NtfsPlanComplexIoRuns @ 0x140010A60 (NtfsPlanComplexIoRuns.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1400123B0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsAllocateCompressionBuffer @ 0x140013B50 (NtfsAllocateCompressionBuffer.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPurgeKernelEA @ 0x1401828BC (NtfsPurgeKernelEA.c)
 *     NtfsCreateMdlAndBuffer @ 0x14021A7F0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a2 )
  {
    if ( a2 != qword_140099B80 && a2 != qword_140099BB0 && a2 != qword_140099B98 && a2 != qword_140099BC8 )
    {
      v7 = *(_QWORD *)(a1 + 5512);
      if ( a2 != *(_QWORD *)(v7 + 136) || v7 == -128 )
      {
        if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
          MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
        IoFreeMdl((PMDL)a2);
      }
    }
  }
  if ( a3 )
  {
    if ( a3 == (void *)qword_140099B78 || a3 == (void *)qword_140099B90 || a3 == (void *)qword_140099BC0 )
    {
      if ( !--dword_140099B38 )
        _InterlockedExchange64(&qword_140099AC0, 0LL);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 5512);
      if ( a3 == *(void **)(v6 + 128) )
        _InterlockedExchange64((volatile __int64 *)(v6 + 8), 0LL);
      else
        ExFreePoolWithTag(a3, 0);
    }
  }
}
