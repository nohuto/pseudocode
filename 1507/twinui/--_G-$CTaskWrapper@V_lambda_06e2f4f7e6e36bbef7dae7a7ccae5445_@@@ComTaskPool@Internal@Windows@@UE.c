/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18056BE30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x1804F659C (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_>::`scalar deleting destructor'(
        _DWORD *a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  std::function<void (void)>::~function<void (void)>((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
