/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_bbec87e3c4c41336f480f2caf762be30_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTaskWrapper@V_lambda_bbec87e3c4c41336f480f2caf762be30_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bbec87e3c4c41336f480f2caf762be30_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bbec87e3c4c41336f480f2caf762be30_>::~CTaskWrapper<_lambda_bbec87e3c4c41336f480f2caf762be30_>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
