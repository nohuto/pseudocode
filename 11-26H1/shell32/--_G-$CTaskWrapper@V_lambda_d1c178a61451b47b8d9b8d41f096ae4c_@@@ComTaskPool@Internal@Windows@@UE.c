/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802DC560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802DB7B0 (--1-$CTaskWrapper@V_lambda_d1c178a61451b47b8d9b8d41f096ae4c_@@@ComTaskPool@Internal@Windows@@UEA.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1c178a61451b47b8d9b8d41f096ae4c_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1c178a61451b47b8d9b8d41f096ae4c_>::~CTaskWrapper<_lambda_d1c178a61451b47b8d9b8d41f096ae4c_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x60);
  return a1;
}
