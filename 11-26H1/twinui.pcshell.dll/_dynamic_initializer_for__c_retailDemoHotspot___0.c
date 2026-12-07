/*
 * XREFs of _dynamic_initializer_for__c_retailDemoHotspot___0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__c_retailDemoHotspot___0()
{
  unsigned __int64 v0; // rax
  const void *v1; // rcx
  unsigned __int64 v2; // rax
  const void *v3; // rcx

  v0 = std::_WChar_traits<wchar_t>::length((__int64)L"WindowsRetailDemo");
  std::wstring::_Construct<1,unsigned short const *>((char **)&unk_18092E350, v1, v0);
  xmmword_18092E370 = 0LL;
  xmmword_18092E380 = 0LL;
  v2 = std::_WChar_traits<wchar_t>::length((__int64)L"Y24k8UPs");
  std::wstring::_Construct<1,unsigned short const *>((char **)&xmmword_18092E370, v3, v2);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_retailDemoHotspot___0);
}
