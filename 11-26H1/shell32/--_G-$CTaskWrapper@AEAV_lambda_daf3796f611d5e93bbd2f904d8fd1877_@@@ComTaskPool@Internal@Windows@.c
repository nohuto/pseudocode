/*
 * XREFs of ??_G?$CTaskWrapper@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804FF5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1804FED70 (--1-$CTaskWrapper@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@ComTaskPool@Internal@Windows@@.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_daf3796f611d5e93bbd2f904d8fd1877_ &>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_daf3796f611d5e93bbd2f904d8fd1877_ &>::~CTaskWrapper<_lambda_daf3796f611d5e93bbd2f904d8fd1877_ &>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x198);
  return a1;
}
