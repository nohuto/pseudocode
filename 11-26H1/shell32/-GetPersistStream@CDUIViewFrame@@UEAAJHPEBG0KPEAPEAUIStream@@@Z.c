/*
 * XREFs of ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z @ 0x180160A50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x180264FC8 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x18026514C (-_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x18044BD58 (-_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::GetPersistStream(
        CDUIViewFrame *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  CDUIViewFrame *v6; // r12
  IUnknown *v7; // rcx
  unsigned int v11; // edi
  int v12; // ebx
  int v13; // ebx
  const wchar_t *v15; // r9
  signed int PerFolderPersistStream; // eax
  struct IStream *v17; // rax
  const unsigned __int16 *v18; // r9
  const unsigned __int16 *v19; // r9
  const unsigned __int16 *v20; // r9
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszSubkey[264]; // [rsp+40h] [rbp-C0h] BYREF

  v6 = (CDUIViewFrame *)((char *)this - 32);
  v7 = (IUnknown *)*((_QWORD *)this + 9);
  pv = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v7,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &pv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *a6 = 0LL;
  v11 = -2147467259;
  if ( !a2 )
  {
    v20 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    if ( pv )
      v20 = (const unsigned __int16 *)pv;
    PerFolderPersistStream = CDUIViewFrame::_GetPerFolderPersistStream(v6, a3, a4, v20, grfMode, a6);
    goto LABEL_12;
  }
  v12 = a2 - 1;
  if ( !v12 )
  {
    v19 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    if ( pv )
      v19 = (const unsigned __int16 *)pv;
    PerFolderPersistStream = CDUIViewFrame::_GetPerLayoutPersistStream(v6, a3, a4, v19, grfMode, a6);
    goto LABEL_12;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v15 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    if ( pv )
      v15 = (const wchar_t *)pv;
    PerFolderPersistStream = StringCchPrintfW(pszSubkey, 0x104uLL, L"%ws\\GlobalSettings\\%ws", v15, a3);
    if ( PerFolderPersistStream >= 0 )
    {
      v17 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a4, grfMode);
      *a6 = v17;
      PerFolderPersistStream = v17 == 0LL ? 0x80004005 : 0;
    }
    goto LABEL_12;
  }
  if ( v13 == 1 )
  {
    v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    if ( pv )
      v18 = (const unsigned __int16 *)pv;
    PerFolderPersistStream = CDUIViewFrame::_GetPerFolderTypeIdPersistStream(v6, a3, a4, v18, grfMode, a6);
LABEL_12:
    v11 = PerFolderPersistStream;
  }
  CoTaskMemFree(pv);
  return v11;
}
