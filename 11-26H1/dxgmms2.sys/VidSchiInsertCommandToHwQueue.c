/*
 * XREFs of ?VidSchiInsertCommandToHwQueue@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callers:
 *     VidSchiSubmitCommandPacketToHwQueue
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?VidSchiNotifyReadyQueueAdded@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiNotifyReadyQueueRemoved@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiPacketBlockedOnWaitCondition@@YA_NPEAU_VIDSCH_QUEUE_PACKET@@@Z
 */

void __fastcall VidSchiInsertCommandToHwQueue(struct _VIDSCH_QUEUE_PACKET *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // eax
  _QWORD *v7; // rbp
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  __int64 v10; // r8
  bool v11; // di
  __int64 *v12; // rbx
  __int64 *v13; // rax
  int v14; // eax
  _KEVENT *v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF
  __int64 *v17; // [rsp+40h] [rbp-18h]
  char v18; // [rsp+48h] [rbp-10h]
  int v19; // [rsp+4Ch] [rbp-Ch]

  v1 = *((_QWORD *)a1 + 12);
  v3 = *(_QWORD *)(v1 + 40);
  v4 = *(_QWORD *)(v3 + 16);
  v5 = *(_QWORD *)(v3 + 8);
  v15 = *(_KEVENT **)(v4 + 24);
  v18 = 0;
  v19 = 1;
  v17 = &v16;
  v16 = (__int64)&v16;
  _InterlockedIncrement((volatile signed __int32 *)&v15[32].Header.WaitListHead.Blink + 1);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 3020));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 1844));
  v6 = *((_DWORD *)a1 + 12);
  if ( v6 != 4 && v6 != 5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 1848));
  }
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 312));
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 148));
  *((_QWORD *)a1 + 7) = SharedUserData.TickCountQuad;
  *((_DWORD *)a1 + 13) = 6;
  WdLogSingleEntry2(4LL, (__int64)a1, v1);
  v7 = (_QWORD *)(v1 + 160);
  WdLogGlobalForLineNumber = 4954;
  v8 = *(_QWORD **)(v1 + 168);
  v9 = (_QWORD *)((char *)a1 + 32);
  if ( *v8 != v1 + 160 )
  {
LABEL_3:
    __fastfail(3u);
  }
  *v9 = v7;
  *((_QWORD *)a1 + 5) = v8;
  *v8 = v9;
  *(_QWORD *)(v1 + 168) = v9;
  v10 = *(_QWORD *)(v1 + 208);
  if ( (_QWORD *)v10 == v7 )
  {
    v11 = !VidSchiPacketBlockedOnWaitCondition(a1);
    WdLogSingleEntry3(4LL, v1, (__int64)v9, v11);
    WdLogGlobalForLineNumber = 4986;
    *(_QWORD *)(v1 + 208) = v9;
    if ( v11 )
    {
      if ( *(_DWORD *)(v1 + 124) != 1 )
      {
        if ( !*(_BYTE *)(*(_QWORD *)(v1 + 40) + 153LL) )
        {
          VidSchiNotifyReadyQueueAdded((struct VIDSCH_HW_QUEUE *)v1);
        }
        *(_DWORD *)(v1 + 124) = 1;
      }
      v12 = (__int64 *)(v1 + 176);
      if ( !*v12 )
      {
        v13 = v17;
        if ( (__int64 *)*v17 != &v16 )
        {
          goto LABEL_3;
        }
        v12[1] = (__int64)v17;
        *v12 = (__int64)&v16;
        *v13 = (__int64)v12;
        v17 = v12;
        v18 = 0;
      }
    }
    else if ( (_QWORD *)*v7 == v9 )
    {
      v14 = *(_DWORD *)(v1 + 124);
      if ( v14 != 2 )
      {
        if ( v14 == 1 && !*(_BYTE *)(*(_QWORD *)(v1 + 40) + 153LL) )
        {
          VidSchiNotifyReadyQueueRemoved((struct VIDSCH_HW_QUEUE *)v1);
        }
        *(_DWORD *)(v1 + 124) = 2;
      }
    }
  }
  else
  {
    WdLogSingleEntry4(4LL, v1, v10, (__int64)a1, *((int *)a1 + 12));
    WdLogGlobalForLineNumber = 4974;
  }
  HwQueueStagingList::~HwQueueStagingList(&v15);
}
