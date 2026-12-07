/*
 * XREFs of HDXA_FindByCommand
 * Callers:
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z
 *     ?HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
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
        {
          return (***(unsigned int (__fastcall ****)(_QWORD, __int64, _QWORD *))ItemPtr)(*(_QWORD *)ItemPtr, a3, a4);
        }
        return v9;
      }
      ++v4;
    }
  }
  return v9;
}
