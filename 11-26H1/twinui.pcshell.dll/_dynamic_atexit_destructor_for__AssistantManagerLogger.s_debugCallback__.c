/*
 * XREFs of _dynamic_atexit_destructor_for__AssistantManagerLogger::s_debugCallback__
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 dynamic_atexit_destructor_for__AssistantManagerLogger::s_debugCallback__()
{
  void *v0; // rdx
  __int64 result; // rax

  if ( qword_1809335F8 )
  {
    v0 = &AssistantManagerLogger::s_debugCallback;
    LOBYTE(v0) = qword_1809335F8 != (_QWORD)&AssistantManagerLogger::s_debugCallback;
    result = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)qword_1809335F8 + 32LL))(qword_1809335F8, v0);
    qword_1809335F8 = 0LL;
  }
  return result;
}
