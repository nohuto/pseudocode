/*
 * XREFs of HDXA_FindByCommand @ 0x1802E65A0
 * Callers:
 *     ?HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x1802DFE50 (-HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804866B8 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HDXA_FindByCommand(HDSA hdsa, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v4; // edi
  unsigned int v9; // ebx
  char *ItemPtr; // rax

  v4 = 0;
  *a4 = 0LL;
  v9 = -2147467259;
  if ( hdsa )
  {
    while ( v4 < *(_DWORD *)hdsa )
    {
      ItemPtr = (char *)DSA_GetItemPtr(hdsa, v4);
      if ( a2 >= *((_DWORD *)ItemPtr + 2) && a2 < *((_DWORD *)ItemPtr + 3) )
      {
        if ( ItemPtr[16] >= 0 )
          return (***(unsigned int (__fastcall ****)(_QWORD, __int64, _QWORD *))ItemPtr)(*(_QWORD *)ItemPtr, a3, a4);
        return v9;
      }
      ++v4;
    }
  }
  return v9;
}
