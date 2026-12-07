/*
 * XREFs of ?_GetIconCount@CIconCache@@AEAAHXZ
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ
 * Callees:
 *     DSA_GetItemPtr
 */

__int64 __fastcall CIconCache::_GetIconCount(CIconCache *this)
{
  int *v1; // rax
  unsigned int v2; // ebx
  int v4; // ebp
  int i; // esi
  _BYTE *ItemPtr; // rax
  unsigned int v7; // ecx

  v1 = (int *)*((_QWORD *)this + 5);
  v2 = 0;
  if ( v1 )
  {
    v4 = *v1;
    for ( i = 0; i < v4; v2 = v7 )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 5), i);
      v7 = v2 + 1;
      if ( (*ItemPtr & 3) == 0 )
      {
        v7 = v2;
      }
      ++i;
    }
  }
  return v2;
}
