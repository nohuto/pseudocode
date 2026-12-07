/*
 * XREFs of ?PublishOptionalDword@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@K@std@@1_N@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DwordToString@KeyboardHosting@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUIThemeManager::PublishOptionalDword(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  char v7; // r8
  char v8; // dl
  bool v9; // zf
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, _QWORD *); // rdi
  _QWORD *v12; // rax
  int v13; // eax
  int v14; // eax
  _BYTE v15[32]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = *(_BYTE *)(a3 + 4);
  v8 = *(_BYTE *)(a4 + 4);
  if ( !v7 )
  {
    v9 = v8 == 0;
LABEL_5:
    if ( v9 )
    {
      return;
    }
    goto LABEL_6;
  }
  if ( v8 )
  {
    v9 = *(_DWORD *)a3 == *(_DWORD *)a4;
    goto LABEL_5;
  }
LABEL_6:
  if ( v7 )
  {
    v10 = *a1;
    v11 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)*a1 + 8LL);
    v12 = (_QWORD *)KeyboardHosting::DwordToString((__int64)v15, *(_DWORD *)a3);
    if ( v12[3] > 7uLL )
    {
      v12 = (_QWORD *)*v12;
    }
    v13 = v11(v10, a2, v12);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        342LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v13);
    }
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
  else if ( a5 )
  {
    if ( v8 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, a2, &pvData);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          346LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
          (const char *)(unsigned int)v14);
      }
    }
  }
}
