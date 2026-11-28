/*
 * XREFs of _dynamic_initializer_for__c_retailDemoHotspot__ @ 0x180148210
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__c_retailDemoHotspot__()
{
  __int64 v0; // rax
  __int64 v1; // rax

  v0 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
  *(_QWORD *)&qword_180726CF0 = v0;
  xmmword_180726D00 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  *(_OWORD *)v0 = *(_OWORD *)L"WindowsRetailDemo";
  *(_OWORD *)(v0 + 16) = *(_OWORD *)L"etailDemo";
  *(_WORD *)(v0 + 32) = aWindowsretaild[16];
  *(_WORD *)(v0 + 34) = 0;
  *(_OWORD *)&pObjectName = 0LL;
  xmmword_180726D20 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits>(32LL);
  *(_QWORD *)&pObjectName = v1;
  xmmword_180726D20 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  *(_OWORD *)v1 = *(_OWORD *)L"Y24k8UPs";
  *(_WORD *)(v1 + 16) = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_retailDemoHotspot__);
}
