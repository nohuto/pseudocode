/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_32c542d47867dadd9c282aa98e9b8b02_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTaskWrapper@V_lambda_32c542d47867dadd9c282aa98e9b8b02_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_32c542d47867dadd9c282aa98e9b8b02_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_32c542d47867dadd9c282aa98e9b8b02_>::~CTaskWrapper<_lambda_32c542d47867dadd9c282aa98e9b8b02_>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  }
  return a1;
}
