/*
 * XREFs of _ShowShellInfraCriticalFailureDialogAndWait_::_1_::dtor$2 @ 0x1805CEC22
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShowShellInfraCriticalFailureDialogAndWait_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a2 + 64));
}
