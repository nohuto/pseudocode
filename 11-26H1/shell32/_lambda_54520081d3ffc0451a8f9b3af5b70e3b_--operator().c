/*
 * XREFs of _lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator() @ 0x1803B0304
 * Callers:
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18017C9D0 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6640 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator()(__int64 a1)
{
  HTHEME v2; // rax
  _DWORD *v3; // r8
  HRESULT v4; // eax
  int v5; // ecx
  HRESULT ThemeColor; // eax
  DWORD *v7; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ExplorerNavPane");
  v10 = v2;
  v3 = *(_DWORD **)(a1 + 8);
  if ( *v3 == 1 )
  {
    if ( v2 )
    {
      ThemeColor = GetThemeColor(v2, 0, 0, 3803, *(COLORREF **)(a1 + 16));
      if ( ThemeColor >= 0 )
        goto LABEL_13;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D3,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)ThemeColor);
    }
    v5 = 8;
    goto LABEL_12;
  }
  if ( *v3 == 2 )
  {
    if ( v2 )
    {
      v4 = GetThemeColor(v2, 0, 0, 3802, *(COLORREF **)(a1 + 16));
      if ( v4 >= 0 )
        goto LABEL_13;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D9,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v4);
    }
    v5 = 5;
LABEL_12:
    v7 = *(DWORD **)(a1 + 16);
    *v7 = GetSysColor(v5);
    goto LABEL_13;
  }
  **(_BYTE **)(a1 + 24) = 0;
LABEL_13:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v10);
  return 0LL;
}
