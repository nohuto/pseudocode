/*
 * XREFs of DlrmEffectivePowerModeCallback
 * Callers:
 *     <none>
 * Callees:
 *     DlrmFetchOrAllocateWorkItem
 *     DlrmGetActionFromPowerMode
 *     DlrmQueueWorkItemAndSignalEvent
 *     DlrmTranslateSystemPowerModeToDlrmPowerMode
 *     StorLogDLRMEffectivePowerModeCallback
 */

void __fastcall DlrmEffectivePowerModeCallback(PO_EFFECTIVE_POWER_MODE Mode, __int64 Context)
{
  char v2; // bl
  char v4; // r15
  int v5; // r14d
  char v6; // si
  int ActionFromPowerMode; // ebp
  __int64 v8; // rdx
  int v9; // eax
  _LIST_ENTRY *WorkItem; // rax

  v2 = 0;
  v4 = Mode;
  LOBYTE(v5) = 0;
  v6 = 0;
  LOBYTE(ActionFromPowerMode) = 0;
  if ( Context )
  {
    v8 = *(_QWORD *)(Context + 16);
    if ( v8 )
    {
      v5 = *(_DWORD *)(Context + 76);
      _InterlockedExchange((volatile __int32 *)(Context + 72), Mode);
      v9 = DlrmTranslateSystemPowerModeToDlrmPowerMode(*(_DWORD *)(Context + 72), (*(_BYTE *)(v8 + 111) & 8) != 0);
      v6 = v9;
      if ( v9 != v5 && v9 )
      {
        ActionFromPowerMode = DlrmGetActionFromPowerMode(v9);
        WorkItem = (_LIST_ENTRY *)DlrmFetchOrAllocateWorkItem(Context);
        if ( WorkItem )
        {
          LODWORD(WorkItem[1].Flink) = ActionFromPowerMode;
          DlrmQueueWorkItemAndSignalEvent(Context, WorkItem);
          _InterlockedIncrement((volatile signed __int32 *)(Context + 264));
        }
        else
        {
          v2 = -102;
        }
      }
    }
    else
    {
      v2 = -16;
    }
  }
  else
  {
    v2 = 13;
  }
  StorLogDLRMEffectivePowerModeCallback(Context, v4, v5, v6, ActionFromPowerMode, v2);
}
