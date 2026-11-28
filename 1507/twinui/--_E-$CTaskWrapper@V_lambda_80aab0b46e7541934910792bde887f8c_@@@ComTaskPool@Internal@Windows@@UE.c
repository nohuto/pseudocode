/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18044C290
 * Callers:
 *     <none>
 * Callees:
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18044C038 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_80aab0b46e7541934910792bde887f8c_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((volatile signed __int32 **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
