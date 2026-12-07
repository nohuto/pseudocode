/*
 * XREFs of _TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 + 104);
}
