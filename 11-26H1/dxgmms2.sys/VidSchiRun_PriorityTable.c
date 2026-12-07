/*
 * XREFs of VidSchiRun_PriorityTable
 * Callers:
 *     VidSchiWorkerThread
 * Callees:
 *     ?VidschiUnselectContext@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     _guard_dispatch_icall
 *     VidSchiAdjustWorkerThreadPriority
 *     VidSchiDecrementContextReference
 *     VidSchiIncrementContextReference
 *     VidSchiProcessCompletedQueuePacket
 *     VidSchiRecoverFromTDR
 *     VidSchiRewindPacket
 *     VidSchiScheduleCommandToRun
 *     VidSchiSetTransferContextRunningTime
 *     VidSchIsTDRPending
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchiSubmitPagingCommand
 *     VidSchiSubmitRenderCommand
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchiSubmitSignalCommand
 *     VidSchiSubmitSoftwareCommand
 *     VidSchiSubmitWaitCommand
 */

void __fastcall VidSchiRun_PriorityTable(struct _VIDSCH_GLOBAL *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  struct _VIDSCH_CONTEXT *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // r15
  int v10; // eax
  __int64 v11; // r14
  int v12; // eax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  char v17; // [rsp+50h] [rbp+8h] BYREF

  while ( 1 )
  {
    v17 = 0;
    v2 = VidSchiScheduleCommandToRun(a1, &v17);
    v3 = v2;
    if ( v2 )
    {
      v4 = *(struct _VIDSCH_CONTEXT **)(v2 + 88);
      if ( !v17 || (v16 = *((_DWORD *)a1 + 815), v16 == 2) || v16 == 3 )
      {
        VidSchiIncrementContextReference((__int64)v4);
        v7 = *(_QWORD *)(v3 + 88);
        v8 = *(_QWORD *)(v7 + 104);
        v9 = *(_QWORD *)(v7 + 96);
        v10 = *(_DWORD *)(v3 + 48);
        v11 = *(_QWORD *)(v8 + 40);
        if ( v10 )
        {
          switch ( v10 )
          {
            case 8:
              VidSchiSubmitPagingCommand((struct _VIDSCH_QUEUE_PACKET *)v3, v5, v6);
              break;
            case 3:
              VidSchiSubmitMmIoFlipCommand((struct _VIDSCH_FLIP_QUEUE_ENTRY **)v3, v5, v6);
              break;
            case 4:
              VidSchiSubmitWaitCommand((struct _VIDSCH_QUEUE_PACKET *)v3);
              break;
            case 5:
              VidSchiSubmitSignalCommand((struct _VIDSCH_QUEUE_PACKET *)v3);
              break;
            case 6:
              v13 = (_QWORD *)(v3 + 328);
              if ( *(_DWORD *)(v3 + 320) != 5 )
              {
                v13 = (_QWORD *)*v13;
              }
              (*(void (__fastcall **)(_QWORD *))(v3 + 304))(v13);
              VidSchiProcessCompletedQueuePacket((struct _VIDSCH_QUEUE_PACKET *)v3, v14, v15);
              break;
            case 7:
              VidSchiSubmitSoftwareCommand((struct _VIDSCH_QUEUE_PACKET *)v3);
              break;
          }
        }
        else
        {
          if ( (*(_BYTE *)(v11 + 3284) & 1) != 0
            || VidSchIsTDRPending(*(_QWORD *)(v8 + 40))
            || *(_BYTE *)(v8 + 212)
            || _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 208), 0, 0) )
          {
            *(_DWORD *)(v3 + 64) &= ~4u;
          }
          if ( (*(_DWORD *)(v3 + 64) & 4) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 3008));
            RtlSetBitEx((PRTL_BITMAP_EX)(v11 + 552), *(unsigned __int16 *)(v9 + 4));
          }
          if ( (*(_DWORD *)(v3 + 280) & 0x8000000) != 0 )
          {
            VidSchiSubmitRenderVirtualCommand((_VIDSCH_QUEUE_PACKET *)v3, v5, v6);
          }
          else
          {
            VidSchiSubmitRenderCommand((union _LARGE_INTEGER *)v3);
          }
        }
        VidSchiAdjustWorkerThreadPriority((__int64)v4);
        VidSchiSetTransferContextRunningTime((__int64)v4, 0LL, 0);
        VidschiUnselectContext(v4);
        VidSchiDecrementContextReference(v4, 0);
      }
      else
      {
        VidSchiSetTransferContextRunningTime((__int64)v4, 0LL, 0);
        VidSchiRewindPacket(v3, 0, 1, 0);
        VidschiUnselectContext(v4);
      }
    }
    if ( VidSchIsTDRPending((__int64)a1) )
    {
      v12 = *((_DWORD *)a1 + 815);
      if ( v12 != 2 && v12 != 3 )
      {
        break;
      }
    }
  }
  VidSchiRecoverFromTDR((__int64)a1);
}
