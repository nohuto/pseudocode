/*
 * XREFs of HDXA_FindByCommand @ 0x18021B1F8
 * Callers:
 *     ?HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z @ 0x1802189A0 (-HandleMenuMsg2@CDefFolderMenu@@UEAAJI_K_JPEA_J@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804253B8 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall HDXA_FindByCommand(HDSA hdsa, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned int v9; // edi
  char *ItemPtr; // rax

  v4 = 0;
  *a4 = 0LL;
  v9 = -2147467259;
  if ( hdsa && *(int *)hdsa > 0 )
  {
    while ( 1 )
    {
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(hdsa, v4);
      if ( a2 >= *((_DWORD *)ItemPtr + 2) && a2 < *((_DWORD *)ItemPtr + 3) )
        break;
      if ( ++v4 >= *(_DWORD *)hdsa )
        return v9;
    }
    if ( ItemPtr[16] >= 0 )
      return (***(unsigned int (__fastcall ****)(_QWORD, __int64, _QWORD *))ItemPtr)(*(_QWORD *)ItemPtr, a3, a4);
  }
  return v9;
}
