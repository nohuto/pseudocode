/*
 * XREFs of ?ThreadRoutine@CVP_SYSTEM_THREAD@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CVP_SYSTEM_THREAD::ThreadRoutine(void *a1)
{
  (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
  (**(void (__fastcall ***)(void *, __int64))a1)(a1, 1LL);
}
