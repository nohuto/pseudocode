/*
 * XREFs of ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 * Callers:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     <none>
 */

void __fastcall winrt::param::hstring::create_string_reference(
        winrt::param::hstring *this,
        const unsigned __int16 *const a2,
        int a3)
{
  if ( a3 )
  {
    if ( a2[a3] )
    {
      abort();
    }
    *((_DWORD *)this + 3) = a3;
    *((_DWORD *)this + 2) = 1;
    *((_QWORD *)this + 3) = a2;
    *(_QWORD *)this = (char *)this + 8;
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
}
