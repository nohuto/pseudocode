/*
 * XREFs of MiDeleteFileExtents
 * Callers:
 *     MiDeleteControlArea
 *     MiSetPagesModified
 * Callees:
 *     MiDeleteFileExtentList
 *     MiDeleteFixupExtents
 */

void __fastcall MiDeleteFileExtents(__int64 a1)
{
  unsigned __int64 v1; // rbx
  _DWORD *v2; // rcx

  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 56) & 0x30000000) == 0x10000000 )
    {
      MiDeleteFixupExtents(a1);
    }
    else if ( (*(_DWORD *)(a1 + 56) & 0x30000000) == 0x20000000 )
    {
      v1 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
      v2 = *(_DWORD **)(v1 + 48);
      if ( v2 )
      {
        MiDeleteFileExtentList(v2);
        *(_QWORD *)(v1 + 48) = 0LL;
      }
    }
  }
}
