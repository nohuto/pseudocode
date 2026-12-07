/*
 * XREFs of ?GetCertSignerHashFromExe@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     ?ComposeWin32AppIdForJavaApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEBV?$basic_string_view@GU?$char_traits@G@std@@@2@@Z
 *     ?ComputeAppIdFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?HashAndBase32Encode@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?TryGetCertSubjectName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *__fastcall GetCertSignerHashFromExe(unsigned __int16 *a1, const void *a2)
{
  const BYTE *v3; // rdx
  _QWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF

  TryGetCertSubjectName((__int64)v5, a2, 1);
  if ( v5[2] )
  {
    v3 = (const BYTE *)v5;
    if ( v5[3] > 7uLL )
    {
      v3 = (const BYTE *)v5[0];
    }
    HashAndBase32Encode(a1, v3);
  }
  else
  {
    std::wstring::wstring((__int64)a1);
  }
  std::wstring::_Tidy_deallocate((__int64)v5);
  return a1;
}
