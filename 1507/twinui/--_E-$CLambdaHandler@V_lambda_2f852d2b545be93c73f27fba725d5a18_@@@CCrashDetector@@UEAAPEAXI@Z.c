/*
 * XREFs of ??_E?$CLambdaHandler@V_lambda_2f852d2b545be93c73f27fba725d5a18_@@@CCrashDetector@@UEAAPEAXI@Z @ 0x1801FA890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CCrashDetector::CLambdaHandler<_lambda_2f852d2b545be93c73f27fba725d5a18_>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
