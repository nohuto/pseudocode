/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18030DEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAA@XZ @ 0x18030DC80 (--1-$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>::~InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
