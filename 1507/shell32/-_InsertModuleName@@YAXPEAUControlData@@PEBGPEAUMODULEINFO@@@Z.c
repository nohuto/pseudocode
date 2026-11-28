/*
 * XREFs of ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULEINFO@@@Z @ 0x18011DAB8
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x18011D8C8 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x18011DC78 (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?_DontLoadCPL@@YAHPEBG@Z @ 0x18011DB58 (-_DontLoadCPL@@YAHPEBG@Z.c)
 */

void __fastcall _InsertModuleName(struct ControlData *a1, const unsigned __int16 *a2, LPWSTR *a3)
{
  const WCHAR *FileNameW; // rax
  int v6; // edi
  LPCWSTR *ItemPtr; // rax

  *a3 = 0LL;
  g_pfn_Str_SetPtrW(a3, a2);
  if ( *a3 )
  {
    FileNameW = PathFindFileNameW(*a3);
    a3[1] = (LPWSTR)FileNameW;
    if ( (unsigned int)_DontLoadCPL(FileNameW) )
    {
LABEL_3:
      g_pfn_Str_SetPtrW(a3, 0LL);
    }
    else
    {
      v6 = **((_DWORD **)a1 + 1);
      while ( --v6 >= 0 )
      {
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)a1 + 1), v6);
        if ( !lstrcmpiW(ItemPtr[1], a3[1]) )
          goto LABEL_3;
      }
      DSA_InsertItem(*((HDSA *)a1 + 1), 0x7FFFFFFF, a3);
    }
  }
}
