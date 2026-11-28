/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18044C2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18044C00C (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1608c6b8326c68e04aa1b2cbf86810e_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  ClickNoteLogTelemetry::Launched::~Launched((volatile signed __int32 **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
