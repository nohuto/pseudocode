/*
 * XREFs of VidSchiSignalRegisteredSyncObjects
 * Callers:
 *     VidSchiMarkDeviceAsError
 * Callees:
 *     ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 *     ?VidSchiCompleteAllWaitsPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 */

void __fastcall VidSchiSignalRegisteredSyncObjects(struct HwQueueStagingList *this, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rdi
  _QWORD *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // r14
  _QWORD **v10; // r14
  _QWORD *v11; // rdi
  _QWORD *v12; // rsi
  _QWORD *v13; // rbx
  _QWORD *v14; // r15
  _QWORD **v15; // r15
  _QWORD *v16; // rdi
  _QWORD *v17; // rbp
  _QWORD **v18; // rbp
  _QWORD *v19; // r14
  struct _VIDSCH_QUEUE_PACKET *v20; // rdx
  struct _VIDSCH_QUEUE_PACKET *v21; // rdx

  v4 = a2 + 20;
  while ( 1 )
  {
    v6 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 == v4 )
    {
      break;
    }
    if ( (_QWORD *)v6[1] != v4 || (v7 = *v6, *(_QWORD **)(*v6 + 8LL) != v6) )
    {
      __fastfail(3u);
    }
    *v4 = v7;
    LOBYTE(a3) = 1;
    *(_QWORD *)(v7 + 8) = v4;
    _VIDSCH_SYNC_OBJECT::SetToAlwaysSignaled((_VIDSCH_SYNC_OBJECT *)v6[2], this, a3);
    v6[1] = 0LL;
    *v6 = 0LL;
  }
  v8 = (_QWORD *)a2[10];
  while ( v8 != a2 + 10 )
  {
    v9 = v8;
    v8 = (_QWORD *)*v8;
    v10 = (_QWORD **)(v9 + 81);
    v11 = *v10;
    while ( v11 != v10 )
    {
      v21 = (struct _VIDSCH_QUEUE_PACKET *)(v11 - 4);
      v11 = (_QWORD *)*v11;
      VidSchiCompleteAllWaitsPacket(this, v21);
    }
  }
  v12 = a2 + 12;
  v13 = (_QWORD *)a2[12];
  while ( v13 != v12 )
  {
    v14 = v13;
    v13 = (_QWORD *)*v13;
    v15 = (_QWORD **)(v14 + 4);
    v16 = *v15;
    while ( v16 != v15 )
    {
      v17 = v16;
      v16 = (_QWORD *)*v16;
      v18 = (_QWORD **)(v17 + 19);
      v19 = *v18;
      while ( v19 != v18 )
      {
        v20 = (struct _VIDSCH_QUEUE_PACKET *)(v19 - 4);
        v19 = (_QWORD *)*v19;
        VidSchiCompleteAllWaitsPacket(this, v20);
      }
    }
  }
}
