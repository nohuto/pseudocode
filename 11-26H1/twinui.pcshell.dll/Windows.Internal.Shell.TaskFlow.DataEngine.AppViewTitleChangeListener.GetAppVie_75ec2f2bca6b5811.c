/*
 * XREFs of ?GetAppViewTitle@AppViewTitleChangeListener@DataEngine@TaskFlow@Shell@Internal@Windows@@MEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Windows::Internal::Shell::TaskFlow::DataEngine::AppViewTitleChangeListener::GetAppViewTitle(
        __int64 a1,
        void **a2)
{
  HWND v3; // r9
  WCHAR pString[264]; // [rsp+30h] [rbp-228h] BYREF

  std::wstring::wstring((__int64)a2);
  if ( InternalGetWindowText(v3, pString, 261) )
  {
    std::wstring::operator=(a2, pString);
  }
  return a2;
}
