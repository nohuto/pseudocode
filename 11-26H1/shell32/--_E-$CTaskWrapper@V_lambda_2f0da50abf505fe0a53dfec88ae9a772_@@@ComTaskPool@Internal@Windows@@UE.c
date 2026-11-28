/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803B08A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1803AFCC4 (--1-$CTaskWrapper@V_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@ComTaskPool@Internal@Windows@@UEA.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2f0da50abf505fe0a53dfec88ae9a772_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2f0da50abf505fe0a53dfec88ae9a772_>::~CTaskWrapper<_lambda_2f0da50abf505fe0a53dfec88ae9a772_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  return a1;
}
