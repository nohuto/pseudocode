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

_OWORD *__fastcall TryExtractJavaMainClassNameFromCommandLine(_OWORD *a1, __int64 a2)
{
  __int64 v3; // rdx
  const WCHAR *v4; // r8
  int JavaOption; // ebx
  const unsigned __int16 **v6; // rax
  const unsigned __int16 *v7; // rdx
  __int64 *v8; // r14
  int v9; // esi
  __int64 *i; // rdi
  _QWORD *NameFromPath; // rax
  __int64 *v12; // rcx
  _QWORD *v13; // rax
  int pNumArgs; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17[4]; // [rsp+48h] [rbp-28h] BYREF

  std::wstring::wstring((__int64)a1);
  JavaOption = 0;
  pNumArgs = 0;
  if ( *(_QWORD *)(v3 + 24) > 7uLL )
  {
    v4 = *(const WCHAR **)v3;
  }
  v6 = (const unsigned __int16 **)CommandLineToArgvW(v4, &pNumArgs);
  v8 = (__int64 *)v6;
  if ( pNumArgs > 0 && IsJavawExe(*v6, v7) )
  {
    v9 = 1;
    for ( i = v8 + 1; ; ++i )
    {
      if ( v9 >= pNumArgs )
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
      std::wstring::wstring((__int64)v17);
      std::wstring::wstring((__int64)v16, *i);
      JavaOption = GetJavaOption((__int64)v16, v17);
      std::wstring::_Tidy_deallocate((__int64)v16);
      if ( JavaOption == 1 )
      {
        ++v9;
        ++i;
      }
      else if ( JavaOption == 3 )
      {
        NameFromPath = TryGetNameFromPath(v16, v17);
        std::wstring::operator=(a1, (__int64)NameFromPath);
        std::wstring::_Tidy_deallocate((__int64)v16);
        v12 = v17;
LABEL_15:
        std::wstring::_Tidy_deallocate((__int64)v12);
        goto LABEL_16;
      }
      std::wstring::_Tidy_deallocate((__int64)v17);
      ++v9;
    }
    std::wstring::wstring((__int64)v16, *i);
    v13 = TryGetNameFromPath(v17, v16);
    std::wstring::operator=(a1, (__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v17);
    v12 = v16;
    goto LABEL_15;
  }
LABEL_16:
  LocalFree(v8);
  return a1;
}
