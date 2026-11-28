/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180305860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAA@XZ @ 0x180305670 (--1-$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>::~InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
