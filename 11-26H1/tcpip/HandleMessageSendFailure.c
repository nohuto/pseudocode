/*
 * XREFs of HandleMessageSendFailure @ 0x1401C1460
 * Callers:
 *     OnSendComplete @ 0x1401C19C8 (OnSendComplete.c)
 *     OnSendFailure @ 0x1401C1B34 (OnSendFailure.c)
 * Callees:
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     FseDereference @ 0x1401BCC08 (FseDereference.c)
 *     FseQueueMessageContextInPartitionQueue @ 0x1401BF1D8 (FseQueueMessageContextInPartitionQueue.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1401BF2B0 (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     WPP_SF_did @ 0x1401C21F0 (WPP_SF_did.c)
 */

void __fastcall HandleMessageSendFailure(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  PDEVICE_OBJECT v7; // rcx
  unsigned __int16 v8; // dx
  volatile signed __int32 *v9; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_did(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a2,
      a3,
      *(unsigned int *)(a1 + 80),
      *(_QWORD *)(a1 + 16),
      *(unsigned __int8 *)(a1 + 88));
  if ( *(_DWORD *)(a1 + 80) == 4352 || *(_DWORD *)(a1 + 80) == 0x2000 || *(_DWORD *)(a1 + 80) == 8194 )
  {
    v4 = *(_QWORD *)(a1 + 144);
    v5 = *(_QWORD *)(a1 + 16);
    v9 = 0LL;
    v6 = *(_QWORD *)(v4 + 168);
    if ( FseRemoveMessageContextFromPartitionQueueCommon(v6, v5, 1u, &v9) )
    {
      FseDereference((__int64)(v9 + 16));
      if ( !*(_BYTE *)(a1 + 32) )
      {
        if ( !*(_BYTE *)(a1 + 88) )
          FseQueueMessageContextInPartitionQueue(v6, a1, 0, 0);
        return;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v8 = 18;
LABEL_17:
        WPP_SF_q(
          *((_QWORD *)v7 + 3),
          v8,
          (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
          *(_QWORD *)(a1 + 16));
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v8 = 17;
        goto LABEL_17;
      }
    }
  }
}
