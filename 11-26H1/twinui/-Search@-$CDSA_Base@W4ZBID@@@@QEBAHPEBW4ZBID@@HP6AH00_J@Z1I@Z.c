/*
 * XREFs of ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x18008FC88
 * Callers:
 *     ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x18025C980 (-RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z @ 0x18008FDA0 (-BandIDCompare@@YAHPEBW4ZBID@@0_J@Z.c)
 *     DSA_GetItemPtr @ 0x1800B7A90 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<enum ZBID>::Search(
        HDSA *a1,
        const enum ZBID *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  HDSA v6; // rsi
  int v9; // ebx
  const enum ZBID *v11; // rax
  unsigned int v12; // edi
  int v13; // eax
  int v14; // ebp
  int v15; // esi
  const enum ZBID *ItemPtr; // rax
  int v17; // edi
  const enum ZBID *v18; // rax

  v6 = *a1;
  if ( *a1 )
    LODWORD(v6) = *(_DWORD *)v6;
  v9 = 0;
  if ( (a6 & 1) != 0 )
  {
    v12 = -1;
    v13 = 0;
    v14 = 0;
    v15 = (_DWORD)v6 - 1;
    while ( v14 <= v15 )
    {
      v9 = (v15 + v14) / 2;
      ItemPtr = (const enum ZBID *)g_pfn_DSA_GetItemPtr(*a1, v9);
      v13 = BandIDCompare(a2, ItemPtr, 0LL);
      if ( v13 >= 0 )
      {
        if ( v13 <= 0 )
        {
          if ( v9 > 0 )
          {
            do
            {
              v17 = v9 - 1;
              v18 = (const enum ZBID *)g_pfn_DSA_GetItemPtr(*a1, v9 - 1);
              if ( (unsigned int)BandIDCompare(a2, v18, 0LL) )
                break;
              --v9;
            }
            while ( v17 > 0 );
          }
          return (unsigned int)v9;
        }
        v14 = v9 + 1;
      }
      else
      {
        v15 = v9 - 1;
      }
    }
    if ( (a6 & 6) != 0 )
    {
      v12 = v9;
      if ( v13 > 0 )
        return (unsigned int)v14;
    }
    return v12;
  }
  else
  {
    while ( 1 )
    {
      if ( v9 >= (int)v6 )
        return 0xFFFFFFFFLL;
      v11 = (const enum ZBID *)g_pfn_DSA_GetItemPtr(*a1, v9);
      if ( !(unsigned int)BandIDCompare(a2, v11, 0LL) )
        break;
      ++v9;
    }
    return (unsigned int)v9;
  }
}
