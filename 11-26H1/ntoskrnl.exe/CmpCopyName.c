/*
 * XREFs of CmpCopyName
 * Callers:
 *     CmpAddValueKeyNew
 *     CmpAddValueKeyTombstone
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateRootNode
 *     CmpSetValueKeyNew
 *     CmRenameKey
 * Callees:
 *     memmove
 */

__int64 __fastcall CmpCopyName(_BYTE *a1, const void **a2)
{
  __int64 i; // rax
  unsigned __int16 v4; // dx

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(unsigned __int16 *)a2 >> 1 )
    {
      return *(_WORD *)a2 >> 1;
    }
    v4 = *((_WORD *)a2[1] + i);
    if ( v4 > 0xFFu )
    {
      break;
    }
    a1[i] = v4;
  }
  memmove(a1, a2[1], *(unsigned __int16 *)a2);
  return *(unsigned __int16 *)a2;
}
