/*
 * XREFs of ?TryGetNameFromPath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 * Callers:
 *     ?TryExtractJavaMainClassNameFromCommandLine@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 */

_QWORD *__fastcall TryGetNameFromPath(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  const WCHAR *v7; // rcx
  LPWSTR FileNameW; // rax
  __int64 v9; // rcx

  v4 = a2[2];
  if ( !v4 )
  {
    goto LABEL_15;
  }
  v5 = (__int64)a2;
  if ( (unsigned __int64)a2[3] > 7 )
  {
    v5 = *a2;
  }
  if ( *(_WORD *)(v5 + 2 * v4 - 2) == 47 )
  {
    goto LABEL_14;
  }
  v6 = (__int64)a2;
  if ( (unsigned __int64)a2[3] > 7 )
  {
    v6 = *a2;
  }
  if ( *(_WORD *)(v6 + 2 * v4 - 2) == 92 )
  {
LABEL_14:
    std::wstring::wstring((__int64)a1);
    return a1;
  }
  v7 = (const WCHAR *)a2;
  if ( (unsigned __int64)a2[3] > 7 )
  {
    v7 = (const WCHAR *)*a2;
  }
  FileNameW = PathFindFileNameW(v7);
  v9 = (__int64)a2;
  if ( (unsigned __int64)a2[3] > 7 )
  {
    v9 = *a2;
  }
  if ( FileNameW == (LPWSTR)v9 )
  {
LABEL_15:
    std::wstring::wstring(a1, (__int64 **)a2);
    return a1;
  }
  std::wstring::wstring((__int64)a1, (__int64)FileNameW);
  return a1;
}
