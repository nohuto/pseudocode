/*
 * XREFs of MiDeleteSubsectionExtents
 * Callers:
 *     MiDeleteSegmentPages
 * Callees:
 *     MiDeleteFileExtentList
 */

void __fastcall MiDeleteSubsectionExtents(__int64 *a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx

  v2 = *a1;
  if ( *(_QWORD *)(v2 + 64) && (*(_DWORD *)(v2 + 56) & 0x30000000) == 0x20000000 )
  {
    v3 = (_DWORD *)a1[14];
    if ( v3 )
    {
      MiDeleteFileExtentList(v3);
      a1[14] = 0LL;
    }
  }
}
