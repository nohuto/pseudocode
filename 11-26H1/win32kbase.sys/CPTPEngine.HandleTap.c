/*
 * XREFs of ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 * Callers:
 *     ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?GetButtonForSimulatedPresses@CPTPEngine@@AEAAIPEAUPTPEnginePointerNode@@@Z
 *     ?IsNearbyContactPresent@CPTPEngine@@AEAA_NPEAUPTPInput@@PEAUCContactState@@UtagPOINT@@K@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendLastActionTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_ACTION@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendShellOutput@CBasePTPEngine@@IEAAXW4Action@Shell@Payload@PTPEngineOutput@@@Z
 *     ?SendTimedMouseClick@CPTPEngine@@AEAAXIUtagPOINT@@H@Z
 *     ?SendTotalTimeTelemetry@CBasePTPEngine@@IEAAXW4tagPTP_TELEM_TOTALTIME@@_K@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 */

void __fastcall CPTPEngine::HandleTap(CPTPEngine *this, struct PTPInput *a2, struct tagPOINT *a3)
{
  char *v6; // rbp
  int v7; // edx
  __int64 v8; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r8
  int ButtonForSimulatedPresses; // edx
  _BOOL8 v12; // r9
  bool v13; // zf

  v6 = (char *)this + 328 * (unsigned int)(a3->y % *((_DWORD *)this + 4));
  if ( *((_DWORD *)this + 774) != *((_DWORD *)this + 773) )
  {
    return;
  }
  if ( *((_DWORD *)a2 + 10) || *((_DWORD *)a2 + 13) )
  {
    CBasePTPEngine::SendInertiaOutput((__int64)this, 3);
    if ( *((_DWORD *)a2 + 10) )
    {
      *((_DWORD *)a2 + 10) = 0;
      return;
    }
  }
  CPTPEngine::SendMouseUpIfPending((struct tagPOINT *)this, (unsigned int *)this + 771);
  CPTPEngine::CancelMouseUpTimer((struct tagPOINT *)this, 1);
  CPTPEngine::ResetDragThresholds(this, a2);
  if ( *((_DWORD *)this + 773) == 1 )
  {
    if ( !(unsigned int)CPTPEngine::TPAAPShouldAllowNow(this, a2, 10, 1) )
    {
      return;
    }
    if ( CPTPEngine::IsNearbyContactPresent(
           this,
           a2,
           (struct CContactState *)(v6 + 1112),
           a3[5],
           *((_DWORD *)this + 893)) )
    {
      return;
    }
    v9 = *((_QWORD *)this + 411);
    v10 = *((_QWORD *)v6 + 147);
    if ( v10 > v9 && v10 - v9 < *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 892) / 0x3E8 )
    {
      return;
    }
    ButtonForSimulatedPresses = CPTPEngine::GetButtonForSimulatedPresses(this, (struct PTPEnginePointerNode *)a3);
    LODWORD(v12) = 1;
    if ( !ButtonForSimulatedPresses )
    {
      ButtonForSimulatedPresses = 2;
      v12 = *((_DWORD *)this + 41) != 0;
      if ( !*((_DWORD *)this + 39) )
      {
        return;
      }
    }
    if ( ButtonForSimulatedPresses == 2 )
    {
      v13 = (*((_DWORD *)this + 842) & 8) == 0;
    }
    else
    {
      if ( ButtonForSimulatedPresses != 8 )
      {
LABEL_31:
        *((_QWORD *)this + 417) = *(_QWORD *)a2;
        *(_QWORD *)((char *)this + 3132) = *((_QWORD *)v6 + 141);
        CPTPEngine::SendTimedMouseClick(
          (struct tagPOINT *)this,
          ButtonForSimulatedPresses,
          *(struct tagPOINT *)((char *)a2 + 28),
          v12);
        CBasePTPEngine::SendLastActionTelemetry((__int64)this, 1);
        CBasePTPEngine::SendTotalTimeTelemetry((__int64)this, 0, *(_QWORD *)a2 - *((_QWORD *)v6 + 148));
        return;
      }
      v13 = (*((_DWORD *)this + 842) & 0x10) == 0;
    }
    if ( !v13 )
    {
      return;
    }
    goto LABEL_31;
  }
  if ( *((_DWORD *)this + 773) != 2 )
  {
    switch ( *((_DWORD *)this + 773) )
    {
      case 3:
        CBasePTPEngine::SendShellOutput((__int64)this, 0);
        v7 = 3;
        break;
      case 4:
        CBasePTPEngine::SendShellOutput((__int64)this, 1);
        v7 = 4;
        break;
      case 5:
        CBasePTPEngine::SendShellOutput((__int64)this, 2);
        v7 = 27;
        break;
      default:
        return;
    }
    goto LABEL_19;
  }
  if ( *((_DWORD *)this + 40) )
  {
    if ( (unsigned int)CPTPEngine::TPAAPShouldAllowNow(this, a2, 10, 1) )
    {
      if ( (*((_DWORD *)this + 842) & 0x10) == 0 )
      {
        v8 = *(_QWORD *)((char *)this + 3172);
        if ( (int)((*((_QWORD *)v6 + 140) - v8) * (*((_QWORD *)v6 + 140) - v8)
                 + (HIDWORD(*((_QWORD *)v6 + 140)) - HIDWORD(v8)) * (HIDWORD(*((_QWORD *)v6 + 140)) - HIDWORD(v8))) <= (unsigned __int64)*((unsigned int *)this + 876) )
        {
          *((_QWORD *)this + 417) = *(_QWORD *)a2;
          CPTPEngine::SendTimedMouseClick((struct tagPOINT *)this, 8, *(struct tagPOINT *)((char *)a2 + 28), 0);
          v7 = 2;
LABEL_19:
          CBasePTPEngine::SendLastActionTelemetry((__int64)this, v7);
        }
      }
    }
  }
}
