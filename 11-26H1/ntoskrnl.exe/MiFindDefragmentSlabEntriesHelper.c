/*
 * XREFs of MiFindDefragmentSlabEntriesHelper
 * Callers:
 *     <none>
 * Callees:
 *     MiCheckSlabEntryForDefrag
 */

__int64 __fastcall MiFindDefragmentSlabEntriesHelper(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rax

  v3 = *(_QWORD *)(a2 + 8);
  if ( (v3 & 1) != 0 )
  {
    if ( v3 == 1 )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = v3 ^ (a2 | 1);
    }
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 8);
  }
  while ( v5 )
  {
    if ( MiCheckSlabEntryForDefrag(a3, (_DWORD *)v5) )
    {
      return 1LL;
    }
    v6 = *(_QWORD **)(v5 + 8);
    if ( v6 )
    {
      v5 = *(_QWORD *)(v5 + 8);
      if ( *v6 )
      {
        do
        {
          v5 = *(_QWORD *)v5;
        }
        while ( *(_QWORD *)v5 );
      }
    }
    else
    {
      do
      {
        v7 = v5;
        v5 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v5 && *(_QWORD *)v5 != v7 );
    }
  }
  return 0LL;
}
