/*
 * XREFs of CmpRemoveCellFromIndex
 * Callers:
 *     CmpRemoveSubKeyCellNoCellRef
 * Callees:
 *     memmove
 */

unsigned __int16 __fastcall CmpRemoveCellFromIndex(_WORD *a1, unsigned __int16 a2)
{
  unsigned __int16 result; // ax
  __int64 v4; // rcx
  size_t v5; // r8
  char *v6; // rdx
  _WORD *v7; // rcx
  __int64 v8; // rcx

  result = a1[1];
  if ( ((*a1 - 26220) & 0xFDFF) != 0 )
  {
    if ( a2 < result )
    {
      a1[1] = --result;
      if ( result )
      {
        v4 = a2;
        v5 = 4 * (result - (unsigned __int64)a2);
        v6 = (char *)&a1[2 * a2 + 4];
        v7 = &a1[2 * v4 + 2];
        return (unsigned __int16)memmove(v7, v6, v5);
      }
    }
  }
  else if ( a2 < result )
  {
    a1[1] = --result;
    if ( result )
    {
      v8 = a2;
      v5 = 8 * (result - (unsigned __int64)a2);
      v6 = (char *)a1 + ((8LL * ((unsigned int)a2 + 1)) | 4);
      v7 = &a1[4 * v8 + 2];
      return (unsigned __int16)memmove(v7, v6, v5);
    }
  }
  return result;
}
