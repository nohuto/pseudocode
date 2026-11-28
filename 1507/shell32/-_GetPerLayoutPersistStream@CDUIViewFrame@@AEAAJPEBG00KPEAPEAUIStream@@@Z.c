/*
 * XREFs of ?_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1802A90E0
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z @ 0x1800672B0 (-GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1802A8F78 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_GetPerLayoutPersistStream(
        CDUIViewFrame *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  __int64 result; // rax
  struct IStream *v8; // rax
  int v9; // [rsp+20h] [rbp-248h]
  WCHAR pszSubkey[264]; // [rsp+30h] [rbp-238h] BYREF

  v9 = *((_DWORD *)this + 38);
  result = StringCchPrintfW(pszSubkey, 260LL, L"%ws\\PerExplorerSettings\\%d\\%ws", a4, v9, a2);
  if ( (int)result >= 0 )
  {
    v8 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
    *a6 = v8;
    return v8 == 0LL ? 0x80004005 : 0;
  }
  return result;
}
