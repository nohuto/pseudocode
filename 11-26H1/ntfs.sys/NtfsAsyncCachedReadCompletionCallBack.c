/*
 * XREFs of NtfsAsyncCachedReadCompletionCallBack
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext
 *     NtfsIoPerfCollectReadWriteData
 */

char __fastcall NtfsAsyncCachedReadCompletionCallBack(_QWORD *Entry)
{
  __int64 v1; // rsi
  ERESOURCE_THREAD v3; // r14
  char v4; // bp
  _ERESOURCE *v5; // r15
  _IRP *v6; // rbx
  PMDL MdlAddress; // rcx

  v1 = Entry[1];
  v3 = Entry[3];
  v4 = Entry[8] & 1;
  v5 = (_ERESOURCE *)Entry[2];
  v6 = *(_IRP **)(v1 + 112);
  if ( v6->IoStatus.Status >= 0
    && *(_BYTE *)(*(_QWORD *)(v1 + 104) + 10496LL)
    && (*(_DWORD *)(v1 + 12) & 0x80000010) != 0 )
  {
    NtfsIoPerfCollectReadWriteData(*(_QWORD *)(v1 + 104), *(_IRP **)(v1 + 112), *(_QWORD *)(v1 + 208));
  }
  ExReleaseResourceForThreadLite(v5, v3);
  NtfsCleanupIrpContext(v1, 0);
  ExFreeToLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList, Entry);
  if ( v6->IoStatus.Status < 0 )
  {
    MdlAddress = v6->MdlAddress;
    if ( MdlAddress )
    {
      if ( (MdlAddress->MdlFlags & 2) == 0 && v4 )
      {
        IoFreeMdl(MdlAddress);
        v6->MdlAddress = 0LL;
      }
    }
  }
  IofCompleteRequest(v6, 1);
  return 1;
}
