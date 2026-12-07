/*
 * XREFs of ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z
 * Callers:
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z
 * Callees:
 *     DPA_GetPtr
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
    {
      break;
    }
    Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v9, v5);
    if ( !Ptr )
    {
      break;
    }
    if ( v8 == (a2 & *((_DWORD *)Ptr + 8)) && ((v8 & 2) == 0 || !*((_DWORD *)Ptr + 9)) )
    {
      *a5 = Ptr;
      return *a5 == 0LL ? 0x80004005 : 0;
    }
    ++v5;
  }
  return *a5 == 0LL ? 0x80004005 : 0;
}
