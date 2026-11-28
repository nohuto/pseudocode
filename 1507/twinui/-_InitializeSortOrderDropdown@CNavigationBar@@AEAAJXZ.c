/*
 * XREFs of ?_InitializeSortOrderDropdown@CNavigationBar@@AEAAJXZ @ 0x18044252C
 * Callers:
 *     ?_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180441EB0 (-_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNavigationBar::_InitializeSortOrderDropdown(DirectUI::TouchSelect **this)
{
  int v2; // ebx
  unsigned int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  HLOCAL hMem; // [rsp+40h] [rbp+8h] BYREF

  if ( this[34] )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      if ( v3 >= 2 )
        break;
      hMem = 0LL;
      LocalFree(0LL);
      v2 = ConstructStringFromCurrentDll(&hMem, dword_180729398[7 * v3], v4, v5);
      if ( v2 >= 0 )
        v2 = DirectUI::TouchSelect::AddString(this[34], (const unsigned __int16 *)hMem);
      LocalFree(hMem);
      ++v3;
    }
    while ( v2 >= 0 );
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v2;
}
