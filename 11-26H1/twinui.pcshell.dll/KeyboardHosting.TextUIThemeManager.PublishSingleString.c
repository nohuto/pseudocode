/*
 * XREFs of ?PublishSingleString@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUIThemeManager::PublishSingleString(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 *v4; // rdi
  const wchar_t *v5; // rax
  _QWORD *v6; // rbx
  const wchar_t *v9; // rcx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (__int64 *)(a4 + 16);
  v5 = (const wchar_t *)a4;
  v6 = a3;
  if ( *(_QWORD *)(a4 + 24) > 7uLL )
  {
    v5 = *(const wchar_t **)a4;
  }
  v9 = (const wchar_t *)a3;
  if ( a3[3] > 7uLL )
  {
    v9 = (const wchar_t *)*a3;
  }
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v9, a3[2], v5, *v4) && (v6[2] || *v4) )
  {
    if ( v6[3] > 7uLL )
    {
      v6 = (_QWORD *)*v6;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)*a1 + 8LL))(*a1, a2, v6);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        363LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v10);
    }
  }
}
