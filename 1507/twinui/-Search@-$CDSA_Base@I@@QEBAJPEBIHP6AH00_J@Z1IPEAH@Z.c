/*
 * XREFs of ?Search@?$CDSA_Base@I@@QEBAJPEBIHP6AH00_J@Z1IPEAH@Z @ 0x180599088
 * Callers:
 *     ?GetIndexForTile@CPagedFileLayout@@UEAAJIPEAH@Z @ 0x180598670 (-GetIndexForTile@CPagedFileLayout@@UEAAJIPEAH@Z.c)
 *     ?RemoveItem@CPagedFileLayout@@UEAAJI@Z @ 0x180598FA0 (-RemoveItem@CPagedFileLayout@@UEAAJI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 *     ??$DefaultCompareValues@I@@YAHAEBI0@Z @ 0x180598354 (--$DefaultCompareValues@I@@YAHAEBI0@Z.c)
 */

__int64 __fastcall CDSA_Base<unsigned int>::Search(
        HDSA *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7)
{
  unsigned int v7; // ebx
  int v10; // esi
  int v11; // edi
  _DWORD *ItemPtr; // rax

  v7 = 0;
  if ( *a1 )
    v10 = *(_DWORD *)*a1;
  else
    v10 = 0;
  v11 = 0;
  if ( v10 <= 0 )
  {
LABEL_7:
    v11 = -1;
  }
  else
  {
    while ( 1 )
    {
      ItemPtr = DSA_GetItemPtr(*a1, v11);
      if ( !(unsigned int)DefaultCompareValues<unsigned int>(a2, ItemPtr) )
        break;
      if ( ++v11 >= v10 )
        goto LABEL_7;
    }
  }
  if ( a7 )
    *a7 = v11;
  if ( v11 == -1 )
    return (unsigned int)-2147467259;
  return v7;
}
