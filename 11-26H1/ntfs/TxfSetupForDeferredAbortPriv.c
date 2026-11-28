/*
 * XREFs of TxfSetupForDeferredAbortPriv @ 0x1400BAEEC
 * Callers:
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 *     TxfSynchronize @ 0x140259428 (TxfSynchronize.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     TxfQueueDelayedRmWorkItem @ 0x14004186C (TxfQueueDelayedRmWorkItem.c)
 *     McTemplateU0sssdpjpjd_EtwWriteTransfer @ 0x140052E0C (McTemplateU0sssdpjpjd_EtwWriteTransfer.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 */

void __fastcall TxfSetupForDeferredAbortPriv(__int64 a1, int a2, const char *a3, const char *a4, char a5)
{
  __int64 v5; // rdi
  int v10; // eax
  __int64 v11; // rax
  __int64 **v12; // rdx
  __int64 *v13; // rcx

  v5 = *(_QWORD *)(a1 + 208);
  if ( (*(_DWORD *)(v5 + 128) & 2) != 0 )
  {
    TxfHardErrorFcn(0LL, v5, a2, 0x2823DEu);
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v10 = *(_DWORD *)(a1 + 16);
    if ( (v10 & 0x80000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    }
    else
    {
      if ( (v10 & 2) == 0 )
        TxfTransFreeze(a1, 49LL);
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
        McTemplateU0sssdpjpjd_EtwWriteTransfer(
          v5 + 672,
          &txfcallbacks_c9234,
          "TxfSetupForDeferredAbortPriv",
          a3,
          a4,
          a5,
          v5,
          v5 + 672,
          a1,
          a1 + 256,
          a2);
      *(_DWORD *)(a1 + 432) = a2;
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x80000u);
      *(_DWORD *)(a1 + 432) = a2;
      KeWaitForSingleObject(*(PVOID *)(v5 + 216), Executive, 0, 0, 0LL);
      if ( !_bittest((const signed __int32 *)(v5 + 136), 0x14u) )
      {
        ++*(_DWORD *)(a1 + 4);
        v11 = v5 + 192;
        v12 = *(__int64 ***)(v5 + 200);
        v13 = (__int64 *)(a1 + 416);
        if ( *v12 != (__int64 *)(v5 + 192) )
          __fastfail(3u);
        *v13 = v11;
        *(_QWORD *)(a1 + 424) = v12;
        *v12 = v13;
        *(_QWORD *)(v5 + 200) = v13;
        *(_QWORD *)(a1 + 440) = v11;
        ++*(_DWORD *)(v5 + 208);
      }
      KeReleaseMutex(*(PRKMUTEX *)(v5 + 216), 0);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      if ( !_bittest((const signed __int32 *)(v5 + 136), 0x14u) )
        TxfQueueDelayedRmWorkItem(v5);
    }
  }
}
