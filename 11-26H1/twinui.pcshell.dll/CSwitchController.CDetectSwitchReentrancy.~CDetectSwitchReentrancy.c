/*
 * XREFs of ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ
 * Callers:
 *     _CSwitchController::SwitchToApp_::_1_::dtor$0
 *     _CSwitchController::SwitchToAppByIdWithArguments_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy(
        CSwitchController::CDetectSwitchReentrancy *this)
{
  if ( *(_QWORD *)this )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)this + 104LL), 0xFFFFFFFF) == 1 )
    {
      *(_DWORD *)(*(_QWORD *)this + 108LL) = 0;
    }
  }
}
