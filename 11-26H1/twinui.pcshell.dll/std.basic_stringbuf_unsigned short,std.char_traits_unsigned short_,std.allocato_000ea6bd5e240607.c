/*
 * XREFs of ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 * Callers:
 *     ?GetKeyPathForHwnd@Util@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@Z
 *     ?IsWindowVisibleInContactPanel@PeoplePaneViewManager@@AEAAJPEAUHWND__@@PEBGPEAH@Z
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Get_buffer_view@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AU_Buffer_view@12@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::basic_stringbuf<unsigned short>::str(__int64 a1, void **a2)
{
  __int64 v3; // r8
  void *Src[4]; // [rsp+28h] [rbp-20h] BYREF

  std::wstring::wstring((__int64)a2);
  std::basic_stringbuf<unsigned short>::_Get_buffer_view(v3, (__int64)Src);
  if ( Src[0] )
  {
    std::wstring::assign(a2, Src[0], (unsigned __int64)Src[1]);
  }
  return a2;
}
