/*
 * XREFs of _CFindMyMouseVisual::CycleAnimation_::_13_::_lambda_1_::_lambda_1_
 * Callers:
 *     ?CycleAnimation@CFindMyMouseVisual@@QEAAJV?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@V?$function@$$A6AXXZ@std@@@Z
 * Callees:
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall CFindMyMouseVisual::CycleAnimation_::_13_::_lambda_1_::_lambda_1_(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 v8; // rcx
  __int64 v9; // rax

  std::function<void (void)>::function<void (void)>((__int64)a1, a2);
  v8 = *a3;
  a1[8] = *a3;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  a1[9] = 0LL;
  a1[10] = 0LL;
  v9 = a4[1];
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  }
  a1[9] = *a4;
  a1[10] = a4[1];
  a1[11] = a5;
  return a1;
}
