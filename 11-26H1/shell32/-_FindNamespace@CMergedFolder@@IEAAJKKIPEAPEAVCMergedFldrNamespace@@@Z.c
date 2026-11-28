/*
 * XREFs of ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x180170A34
 * Callers:
 *     ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z @ 0x180170920 (-GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180414C30 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x180417AA4 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_FindNamespace(
        CMergedFolder *this,
        int a2,
        int a3,
        __int64 a4,
        struct CMergedFldrNamespace **a5)
{
  int v5; // edi
  int v8; // esi
  struct _DPA *v9; // rcx
  struct CMergedFldrNamespace *Ptr; // rax

  v5 = 0;
  v8 = a3 & a2;
  *a5 = 0LL;
  while ( 1 )
  {
    v9 = (struct _DPA *)*((_QWORD *)this + 12);
    if ( !v9 )
      break;
    Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v9, v5);
    if ( !Ptr )
      break;
    if ( v8 == (a2 & *((_DWORD *)Ptr + 8)) && ((v8 & 2) == 0 || !*((_DWORD *)Ptr + 9)) )
    {
      *a5 = Ptr;
      return *a5 == 0LL ? 0x80004005 : 0;
    }
    ++v5;
  }
  return *a5 == 0LL ? 0x80004005 : 0;
}
