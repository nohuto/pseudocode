/*
 * XREFs of ?_ProcessValueString@CBadgeXMLParser@@AEAAJPEBGPEAW4TILE_BADGE_TYPE@@PEAI@Z @ 0x180317D14
 * Callers:
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180317990 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeXMLParser::_ProcessValueString(
        CBadgeXMLParser *this,
        const unsigned __int16 *a2,
        enum TILE_BADGE_TYPE *a3,
        unsigned int *a4)
{
  unsigned int v7; // esi
  __int64 v8; // rbx
  LPCWCH *v9; // r14
  unsigned __int64 v10; // rbx

  *(_DWORD *)a3 = 1;
  *a4 = 0;
  v7 = 0;
  if ( a2 && *a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    if ( wcsspn(a2, L"0123456789") == v8 )
    {
      *a4 = _wtoi(a2);
      *(_DWORD *)a3 = 2;
    }
    else
    {
      v7 = -2147467259;
      v9 = (LPCWCH *)&off_18068FCD0;
      v10 = 0LL;
      while ( CompareStringOrdinal((LPCWCH)a2, -1, *v9, -1, 1) != 2 )
      {
        ++v10;
        v9 += 2;
        if ( v10 >= 0xE )
          return v7;
      }
      *(_DWORD *)a3 = 3;
      v7 = 0;
      *a4 = *((_DWORD *)&off_18068FCD0 + 4 * v10 + 2);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
