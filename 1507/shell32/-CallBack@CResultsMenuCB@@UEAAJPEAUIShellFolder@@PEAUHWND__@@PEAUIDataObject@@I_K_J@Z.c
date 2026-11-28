/*
 * XREFs of ?CallBack@CResultsMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180359B80
 * Callers:
 *     <none>
 * Callees:
 *     HandleStandardDFM @ 0x1804ED2A0 (HandleStandardDFM.c)
 */

__int64 __fastcall CResultsMenuCB::CallBack(
        CResultsMenuCB *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  unsigned int v7; // esi
  int v8; // ebx

  v7 = 0;
  if ( a5 == 1 )
  {
    if ( (a6 & 2) == 0 && !a4 )
    {
      v8 = *(_DWORD *)(a7 + 12);
      DeleteMenu(*(HMENU *)a7, v8 + 28698, 0);
      DeleteMenu(*(HMENU *)a7, v8 + 28700, 0);
      DeleteMenu(*(HMENU *)a7, v8 + 28931, 0);
      DeleteMenu(*(HMENU *)a7, v8 + 6, 0);
    }
  }
  else if ( a5 == 2 )
  {
    return 1;
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &off_180698060);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return v7;
}
