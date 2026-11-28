/*
 * XREFs of _SetRunningState_::_1_::dtor$2 @ 0x1803CA9AB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SetRunningState_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>((Accommodation **)(a2 + 32), a2);
}
