/*
 * XREFs of NtfsMarkUnusedContextPreTrimProcessing @ 0x14001E980
 * Callers:
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140045244 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsMarkUnusedContextPreTrimProcessing(__int64 a1)
{
  _QWORD *v1; // rbx
  char v2; // si
  __int64 result; // rax
  _OWORD *v5; // rcx
  __int64 v6; // rbp
  KIRQL v7; // cl
  _QWORD *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-48h]
  __int64 v12[3]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_QWORD *)(a1 + 464);
  v2 = 0;
  memset(v12, 0, sizeof(v12));
  result = *(_QWORD *)(a1 + 464);
  if ( result != a1 + 464 )
  {
    v5 = *(_OWORD **)(result + 48);
    v6 = *(_QWORD *)(result + 16);
    if ( v5 )
    {
      *(_OWORD *)&v12[1] = *v5;
      v12[0] = (__int64)&v12[1];
    }
    else
    {
      v12[0] = 0LL;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v5, &delnotify_c1459, v6);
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
      LODWORD(v11) = 24;
      McTemplateK0pq_EtwWriteTransfer(v9, (__int64)&WORKITEM_QUEUE, v12[0], v10, v11);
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
    result = *(unsigned int *)(a1 + 16);
    if ( (result & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    {
      return McTemplateU0p_EtwWriteTransfer(v9, &delnotify_c1514, v6);
    }
  }
  return result;
}
