/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18010BC40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAA@XZ @ 0x18010BC78 (--1-$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>::~InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
