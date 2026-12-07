/*
 * XREFs of NtfsMarkUnusedContextPreTrimProcessing
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushAllTrimHintsSynchronous
 *     NtfsPerformDismountOnVcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 */

int __fastcall NtfsMarkUnusedContextPreTrimProcessing(__int64 a1)
{
  _QWORD *v1; // rbx
  char v2; // si
  __int64 v4; // rax
  _OWORD *v5; // rcx
  __int64 v6; // rbp
  KIRQL v7; // cl
  _QWORD *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-48h]
  const GUID *v13[3]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_QWORD *)(a1 + 464);
  v2 = 0;
  memset(v13, 0, sizeof(v13));
  v4 = *(_QWORD *)(a1 + 464);
  if ( v4 != a1 + 464 )
  {
    v5 = *(_OWORD **)(v4 + 48);
    v6 = *(_QWORD *)(v4 + 16);
    if ( v5 )
    {
      *(_OWORD *)&v13[1] = *v5;
      v13[0] = (const GUID *)&v13[1];
    }
    else
    {
      v13[0] = 0LL;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer((__int64)v5, &delnotify_c1459, v6, a1);
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1752));
    if ( !*(_BYTE *)(v6 + 1808) )
    {
      v2 = 1;
      *(_BYTE *)(v6 + 1808) = 1;
    }
    v8 = *(_QWORD **)(v6 + 1768);
    *v8 = *v1;
    *(_QWORD *)(v6 + 1768) = *(_QWORD *)(a1 + 472);
    **(_QWORD **)(a1 + 472) = v6 + 1760;
    *(_QWORD *)(*v1 + 8LL) = v8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 1752), v7);
    v1[1] = v1;
    *v1 = v1;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v12) = 24;
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_QUEUE, v13[0], v10, v12);
    }
    if ( v2 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v9, &delnotify_c1505, v6);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 1776), DelayedWorkQueue);
    }
    LODWORD(v4) = *(_DWORD *)(a1 + 16);
    if ( (v4 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    {
      LODWORD(v4) = McTemplateU0p_EtwWriteTransfer(v9, &delnotify_c1514, v6);
    }
  }
  return v4;
}
