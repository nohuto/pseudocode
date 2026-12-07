/*
 * XREFs of ??1?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ
 * Callers:
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<unsigned short>::~vector<unsigned short>(__int64 a1)
{
  std::vector<unsigned short>::_Tidy(a1);
}
