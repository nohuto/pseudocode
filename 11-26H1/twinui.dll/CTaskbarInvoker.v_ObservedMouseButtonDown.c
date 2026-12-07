/*
 * XREFs of ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTaskbarInvoker::v_ObservedMouseButtonDown(CTaskbarInvoker *this, POINT a2)
{
  if ( *((_BYTE *)this + 80) )
  {
    if ( !CTaskbarInvoker::_IsPointOverTaskbarUI(this, a2) )
    {
      (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 1LL);
    }
  }
}
