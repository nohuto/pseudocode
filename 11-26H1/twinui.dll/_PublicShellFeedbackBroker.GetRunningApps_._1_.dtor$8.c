/*
 * XREFs of _PublicShellFeedbackBroker::GetRunningApps_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall PublicShellFeedbackBroker::GetRunningApps_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a2 + 128);
}
