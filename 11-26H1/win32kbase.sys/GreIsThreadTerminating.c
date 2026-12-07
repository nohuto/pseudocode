/*
 * XREFs of ?GreIsThreadTerminating@@YA_NPEAU_GRETHREAD@@@Z
 * Callers:
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 *     bConstructGET
 * Callees:
 *     <none>
 */

bool __fastcall GreIsThreadTerminating(PETHREAD *a1)
{
  return PsIsThreadTerminating(*(a1 - 1)) != 0;
}
