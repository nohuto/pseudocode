/*
 * XREFs of ??R_lambda_10825b8ae890a1dc19d83ed8e1513741_@@QEBA@PEAUHKEY__@@PEBG@Z
 * Callers:
 *     ??$ForEachValueName@V_lambda_10825b8ae890a1dc19d83ed8e1513741_@@@@YAXPEAUHKEY__@@$$QEAV_lambda_10825b8ae890a1dc19d83ed8e1513741_@@@Z
 * Callees:
 *     ??$emplace_back@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@@?$vector@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@V?$allocator@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@@std@@@std@@QEAAAEAUClassIdAndInfo@ImmersiveShellComponentsConfiguration@@$$QEAU23@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetComponentInfo@@YAAEBUImmersiveComponentInfo@@AEBU_GUID@@@Z
 *     ?IsClassAvailable@ComponentCreator@@SA_NAEBUImmersiveComponentInfo@@@Z
 *     ?TryGetString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@PEBG1@Z
 *     __security_check_cookie
 */

char __fastcall _lambda_10825b8ae890a1dc19d83ed8e1513741_::operator()(__int64 a1, __int64 a2, const WCHAR *a3)
{
  const OLECHAR *v5; // rcx
  char result; // al
  GUID **ComponentInfo; // rdi
  LPCLSID v8; // rdx
  __int64 v9; // rcx
  LPCOLESTR lpsz[2]; // [rsp+20h] [rbp-38h] BYREF
  GUID **v11; // [rsp+30h] [rbp-28h]
  unsigned __int64 v12; // [rsp+38h] [rbp-20h]

  if ( CLSIDFromString(a3, *(LPCLSID *)a1) < 0 )
  {
    TryGetString((char *)lpsz, **(HKEY **)(a1 + 8), 0LL, a3);
    v5 = (const OLECHAR *)lpsz;
    if ( v12 > 7 )
    {
      v5 = lpsz[0];
    }
    if ( CLSIDFromString(v5, *(LPCLSID *)a1) < 0 )
    {
      return std::wstring::_Tidy_deallocate((__int64)lpsz);
    }
    std::wstring::_Tidy_deallocate((__int64)lpsz);
  }
  ComponentInfo = GetComponentInfo(*(const struct _GUID **)a1);
  result = ComponentCreator::IsClassAvailable((const struct ImmersiveComponentInfo *)ComponentInfo);
  if ( result )
  {
    v8 = *(LPCLSID *)a1;
    v9 = *(_QWORD *)(a1 + 16);
    v11 = ComponentInfo;
    *(CLSID *)lpsz = *v8;
    return (unsigned __int8)std::vector<ImmersiveShellComponentsConfiguration::ClassIdAndInfo>::emplace_back<ImmersiveShellComponentsConfiguration::ClassIdAndInfo>(
                              v9,
                              (__int64)lpsz);
  }
  return result;
}
