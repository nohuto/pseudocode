/*
 * XREFs of ?GetGroupBounds@CPagedFileLayout@@UEAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z @ 0x180598610
 * Callers:
 *     ?GetGroupBounds@CPagedFileLayout@@W7EAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z @ 0x180161E80 (-GetGroupBounds@CPagedFileLayout@@W7EAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z.c)
 *     ?GetGroupBounds@CPagedFileLayout@@WBA@EAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z @ 0x180161E90 (-GetGroupBounds@CPagedFileLayout@@WBA@EAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetGroupBounds(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // r8d
  unsigned int v6; // eax

  if ( a4 )
  {
    *(_QWORD *)a4 = 0LL;
    *(_DWORD *)(a4 + 12) = a1[26];
    *(_DWORD *)(a4 + 8) = a1[27];
  }
  if ( a5 )
  {
    *(_QWORD *)a5 = 0LL;
    *(_DWORD *)(a5 + 12) = a1[25];
    v5 = a1[30];
    *(_DWORD *)(a5 + 8) = v5;
    if ( a1[10] == 1 )
    {
      v6 = a1[24];
      if ( a1[30] > v6 )
        v6 = a1[30];
      *(_DWORD *)(a5 + 8) = v6;
      *(_DWORD *)a5 = v6 - v5;
    }
  }
  return 0LL;
}
