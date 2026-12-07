/*
 * XREFs of ?Arm@AtomicExecutionCheck@@QEAAXXZ
 * Callers:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     DestroyProcessInfo
 *     InitUserScreen
 *     NtUserEnableTouchPad
 *     NtUserRegisterTouchPadCapable
 *     xxxResetDisplayDevice
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

void __fastcall AtomicExecutionCheck::Arm(AtomicExecutionCheck *this)
{
  __int64 CurrentThreadWin32Thread; // rax

  if ( !*(_BYTE *)this )
  {
    if ( !*(_QWORD *)W32GetUserSessionState() || !(unsigned int)GET_USERCRIT_DISPOSITION() )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
    *((_QWORD *)this + 1) = CurrentThreadWin32Thread;
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    *(_BYTE *)this = 1;
  }
}
