/*
 * XREFs of ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18006DD88
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18006DA70 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18006DC54 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 * Callees:
 *     PathIsAbsolute @ 0x180030328 (PathIsAbsolute.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_RegisterObjectParams @ 0x180046D04 (BindCtx_RegisterObjectParams.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1800666C4 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_180201DE0 @ 0x180201DE0 (sub_180201DE0.c)
 */

struct IBindCtx *__fastcall CShellExecute::_PerformantBindCtx(CShellExecute *this, int a2)
{
  const WCHAR *v3; // rbx
  LPWSTR ExtensionW; // rsi
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rsi
  bool v9; // zf
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct IBindCtx *v11; // [rsp+28h] [rbp-D8h] BYREF
  struct _WIN32_FIND_DATAW v12; // [rsp+30h] [rbp-D0h] BYREF

  v11 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( !a2 && !*((_DWORD *)this + 46) && !*((_DWORD *)this + 45) )
  {
    v3 = (const WCHAR *)((char *)this + 1264);
    if ( !PathIsRootW((LPCWSTR)this + 632) )
    {
      if ( (unsigned int)PathIsAbsolute(v3) )
      {
        ExtensionW = PathFindExtensionW(v3);
        v5 = -1LL;
        do
          ++v5;
        while ( v3[v5] );
        if ( *((_WORD *)this + v5 + 631) != 92 || (v9 = !PathIsRelativeW(v3), v6 = 1, !v9) )
          v6 = 0;
        if ( *ExtensionW || v6 )
        {
          if ( (int)GetFindDataForPath(v3, 1LL, &v12) < 0 )
            goto LABEL_13;
          goto LABEL_12;
        }
        if ( (unsigned int)sub_180201DE0(v3) )
LABEL_12:
          _CreateFileSysBindCtx(0LL, &v12, &v11);
      }
    }
  }
LABEL_13:
  BindCtx_RegisterObjectParams(v11, (__int64)&off_180608260, 3u, (LPBC *)SecuritySet);
  if ( v11 )
    ((void (__fastcall *)(struct IBindCtx *))v11->lpVtbl->Release)(v11);
  v7 = *(_QWORD *)SecuritySet;
  if ( *(_QWORD *)SecuritySet
    && (int)_CreatePropertyBagBindCtx<unsigned long>(
              *(struct IBindCtx **)SecuritySet,
              L"SHBindCtxPathType",
              0x10u,
              (LPBC *)SecuritySet) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (struct IBindCtx *)v7;
}
