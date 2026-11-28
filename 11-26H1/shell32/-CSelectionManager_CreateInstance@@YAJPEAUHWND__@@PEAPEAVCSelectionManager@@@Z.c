/*
 * XREFs of ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18002868C
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800288BC (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Init@CSelectionManager@@QEAAJXZ @ 0x180026894 (-Init@CSelectionManager@@QEAAJXZ.c)
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x1800268E0 (-Release@CSelectionManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CSelectionManager_CreateInstance(HWND a1, struct CSelectionManager **a2)
{
  unsigned int v4; // edi
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  int v8; // eax

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (volatile signed __int32 *)operator new(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CSelectionManager::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 8) = a1;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    v8 = CSelectionManager::Init((CSelectionManager *)v5);
    v4 = v8;
    if ( v8 >= 0 )
    {
      *a2 = (struct CSelectionManager *)v6;
      _InterlockedIncrement(v6 + 2);
    }
    CSelectionManager::Release((CSelectionManager *)v6);
  }
  return v4;
}
