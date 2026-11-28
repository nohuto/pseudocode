/*
 * XREFs of ?_UpdateAutoCompleteSuggestions@CUNCBar@@IEAAJXZ @ 0x18043794C
 * Callers:
 *     ?OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804326B0 (-OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z @ 0x1804369B4 (-_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z.c)
 *     ?_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z @ 0x180437574 (-_SubmitAutoCompleteTask@CUNCBar@@IEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUNCBar::_UpdateAutoCompleteSuggestions(CUNCBar *this)
{
  const unsigned __int16 **v2; // r14
  int v3; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v2 = (const unsigned __int16 **)((char *)this + 280);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 280);
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (*(int (__fastcall **)(char *, LPVOID *))(*((_QWORD *)this + 29) + 40LL))((char *)this + 232, &pv) < 0
    || !PathIsUNCW((LPCWSTR)pv)
    || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v2,
              (__int64)pv,
              0xFFFFFFFFFFFFFFFFuLL) < 0
    || (v3 = CUNCBar::_SubmitAutoCompleteTask((CLogoLoadTask **)this, *v2), v3 < 0) )
  {
    v3 = CUNCBar::_SetAutoCompleteVisible(this, 0LL);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v3;
}
