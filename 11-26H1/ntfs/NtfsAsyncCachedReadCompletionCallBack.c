/*
 * XREFs of NtfsAsyncCachedReadCompletionCallBack @ 0x1400046D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x140006A40 (NtfsIoPerfCollectReadWriteData.c)
 */

char __fastcall NtfsAsyncCachedReadCompletionCallBack(_QWORD *Entry)
{
  __int64 v1; // rsi
  ERESOURCE_THREAD v3; // r14
  char v4; // bp
  struct _ERESOURCE *v5; // r15
  __int64 v6; // rbx
  __int64 v8; // rcx

  v1 = Entry[1];
  v3 = Entry[3];
  v4 = Entry[8] & 1;
  v5 = (struct _ERESOURCE *)Entry[2];
  v6 = *(_QWORD *)(v1 + 112);
  if ( *(int *)(v6 + 48) >= 0 && *(_BYTE *)(*(_QWORD *)(v1 + 104) + 10496LL) && (*(_DWORD *)(v1 + 12) & 0x80000010) != 0 )
    NtfsIoPerfCollectReadWriteData(*(_QWORD *)(v1 + 104), *(_QWORD *)(v1 + 112), *(_QWORD *)(v1 + 208));
  ExReleaseResourceForThreadLite(v5, v3);
  NtfsCleanupIrpContext(v1, 0LL);
  ExFreeToLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList, Entry);
  if ( *(int *)(v6 + 48) < 0 )
  {
    v8 = *(_QWORD *)(v6 + 8);
    if ( v8 )
    {
      if ( (*(_BYTE *)(v8 + 10) & 2) == 0 && v4 )
      {
        IoFreeMdl((PMDL)v8);
        *(_QWORD *)(v6 + 8) = 0LL;
      }
    }
  }
  IofCompleteRequest((PIRP)v6, 1);
  return 1;
}
