/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180333240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x180331DC0 (--1-$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UEA.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6df25296dd1b6c0df63547afd4de28ea_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6df25296dd1b6c0df63547afd4de28ea_>::~CTaskWrapper<_lambda_6df25296dd1b6c0df63547afd4de28ea_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
