/*
 * XREFs of NtfsDeleteMdlAndBuffer
 * Callers:
 *     NtfsAllocateCompressionBuffer
 *     NtfsCreateMdlAndBuffer
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsPlanComplexIoRuns
 *     NtfsPurgeKernelEA
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, PMDL a2, void *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a2 )
  {
    if ( a2 != (PMDL)qword_140099B80
      && a2 != (PMDL)qword_140099BB0
      && a2 != (PMDL)qword_140099B98
      && a2 != (PMDL)qword_140099BC8 )
    {
      v7 = *(_QWORD *)(a1 + 5512);
      if ( a2 != *(PMDL *)(v7 + 136) || v7 == -128 )
      {
        if ( (a2->MdlFlags & 1) != 0 )
        {
          MmUnmapLockedPages(a2->MappedSystemVa, a2);
        }
        IoFreeMdl(a2);
      }
    }
  }
  if ( a3 )
  {
    if ( a3 == (void *)qword_140099B78 || a3 == (void *)qword_140099B90 || a3 == (void *)qword_140099BC0 )
    {
      if ( !--dword_140099B38 )
      {
        _InterlockedExchange64(&qword_140099AC0, 0LL);
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 5512);
      if ( a3 == *(void **)(v6 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v6 + 8), 0LL);
      }
      else
      {
        ExFreePoolWithTag(a3, 0);
      }
    }
  }
}
