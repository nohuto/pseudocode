/*
 * XREFs of ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x180085E60
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x180085B78 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x180087498 (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ?_DontLoadCPL@@YAHPEBG@Z @ 0x180087764 (-_DontLoadCPL@@YAHPEBG@Z.c)
 */

void __fastcall _InsertModuleName(struct ControlData *a1, const unsigned __int16 *a2, struct MODULECPLINFO *a3)
{
  const WCHAR *FileNameW; // rax
  int v6; // edi
  struct _DSA *v7; // rcx
  LPCWSTR *ItemPtr; // rax

  *(_QWORD *)a3 = 0LL;
  Str_SetPtrW((LPWSTR *)a3, a2);
  if ( *(_QWORD *)a3 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)a3);
    *((_QWORD *)a3 + 1) = FileNameW;
    if ( (unsigned int)_DontLoadCPL(FileNameW) )
    {
LABEL_6:
      Str_SetPtrW((LPWSTR *)a3, 0LL);
    }
    else
    {
      v6 = **((_DWORD **)a1 + 1);
      while ( 1 )
      {
        v7 = (struct _DSA *)*((_QWORD *)a1 + 1);
        if ( --v6 < 0 )
          break;
        ItemPtr = (LPCWSTR *)DSA_GetItemPtr(v7, v6);
        if ( !lstrcmpiW(ItemPtr[1], *((LPCWSTR *)a3 + 1)) )
          goto LABEL_6;
      }
      DSA_InsertItem(v7, 0x7FFFFFFF, a3);
    }
  }
}
