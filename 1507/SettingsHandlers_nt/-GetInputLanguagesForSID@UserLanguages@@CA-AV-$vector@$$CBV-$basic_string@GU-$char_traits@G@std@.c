/*
 * XREFs of ?GetInputLanguagesForSID@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEAX@Z @ 0x180112784
 * Callers:
 *     ?GetInputLanguagesForUser@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z @ 0x180112854 (-GetInputLanguagesForUser@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?VectorFromDelimitedString@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x180114A04 (-VectorFromDelimitedString@@YA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall UserLanguages::GetInputLanguagesForSID(_QWORD *a1, __int64 a2)
{
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)GetUserLanguagesForUser(a2, 59LL, &string) >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    VectorFromDelimitedString(a1, StringRawBuffer);
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  Windows::Internal::String::~String(&string);
  return a1;
}
