/*
 * XREFs of ?TryExtractJavaMainClassNameFromCommandLine@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 * Callers:
 *     ?GetAppIdForSpecialCategoryApp@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGI@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetJavaOption@@YA?AW4JavaOption@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV23@@Z
 *     ?IsJavawExe@@YA_NPEBG@Z
 *     ?TryGetNameFromPath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     __security_check_cookie
 */

_OWORD *__fastcall TryExtractJavaMainClassNameFromCommandLine(_OWORD *a1)
{
  __int64 v2; // rdx
  const WCHAR *v3; // r8
  int JavaOption; // ebx
  const unsigned __int16 **v5; // rax
  const unsigned __int16 *v6; // rdx
  __int64 *v7; // r14
  int v8; // esi
  __int64 *i; // rdi
  _QWORD *NameFromPath; // rax
  __int64 *v11; // rcx
  _QWORD *v12; // rax
  int pNumArgs; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16[4]; // [rsp+48h] [rbp-28h] BYREF

  std::wstring::wstring((__int64)a1);
  JavaOption = 0;
  pNumArgs = 0;
  if ( *(_QWORD *)(v2 + 24) > 7uLL )
  {
    v3 = *(const WCHAR **)v2;
  }
  v5 = (const unsigned __int16 **)CommandLineToArgvW(v3, &pNumArgs);
  v7 = (__int64 *)v5;
  if ( pNumArgs > 0 && IsJavawExe(*v5, v6) )
  {
    v8 = 1;
    for ( i = v7 + 1; ; ++i )
    {
      if ( v8 >= pNumArgs )
      {
        goto LABEL_16;
      }
      if ( *(_WORD *)*i != 45 )
      {
        break;
      }
      if ( JavaOption == 2 )
      {
        goto LABEL_16;
      }
      std::wstring::wstring((__int64)v16);
      std::wstring::wstring((__int64)v15, *i);
      JavaOption = GetJavaOption((__int64)v15, v16);
      std::wstring::_Tidy_deallocate((__int64)v15);
      if ( JavaOption == 1 )
      {
        ++v8;
        ++i;
      }
      else if ( JavaOption == 3 )
      {
        NameFromPath = TryGetNameFromPath(v15, v16);
        std::wstring::operator=(a1, (__int64)NameFromPath);
        std::wstring::_Tidy_deallocate((__int64)v15);
        v11 = v16;
LABEL_15:
        std::wstring::_Tidy_deallocate((__int64)v11);
        goto LABEL_16;
      }
      std::wstring::_Tidy_deallocate((__int64)v16);
      ++v8;
    }
    std::wstring::wstring((__int64)v15, *i);
    v12 = TryGetNameFromPath(v16, v15);
    std::wstring::operator=(a1, (__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v16);
    v11 = v15;
    goto LABEL_15;
  }
LABEL_16:
  LocalFree(v7);
  return a1;
}
