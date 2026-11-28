/*
 * XREFs of ?_GetLayoutData@CPagedFileLayout@@AEAAXW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x18059962C
 * Callers:
 *     ?GetItemData@CPagedFileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180598860 (-GetItemData@CPagedFileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCR.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CPagedFileLayout::_GetLayoutData(_DWORD *a1, int a2, __int64 a3, _OWORD *a4, __int64 a5)
{
  int v7; // ebx
  unsigned __int64 v8; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rdx
  int v11; // ebx
  unsigned __int64 v12; // r8
  int v13; // r8d
  int v14; // ecx
  int v15; // esi
  int v16; // esi
  int v17; // edx
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // edx
  __int128 v22; // [rsp+0h] [rbp-18h]

  if ( a4 || a5 )
  {
    v7 = 0;
    if ( *(_DWORD *)(a3 + 28) )
    {
      v12 = *(_QWORD *)(a3 + 16);
      if ( v12 )
        v7 = v12 / (unsigned int)a1[26];
      result = v12 / (unsigned int)a1[26];
      v10 = v12 % (unsigned int)a1[26];
      v11 = a1[28] + v7;
      LODWORD(v22) = v11;
      DWORD2(v22) = v11;
    }
    else
    {
      v8 = (unsigned int)a1[26];
      result = *(_QWORD *)(a3 + 16) / v8;
      v10 = *(_QWORD *)(a3 + 16) % v8;
      v11 = result;
      LODWORD(v22) = result;
      DWORD2(v22) = result;
    }
    HIDWORD(v22) = v10;
    DWORD1(v22) = v10;
    if ( a5 )
    {
      *(_OWORD *)a5 = 0LL;
      v13 = v10 * (a1[35] + a1[33]);
      *(_DWORD *)(a5 + 4) = v13;
      v14 = a1[33];
      v15 = a1[35];
      *(_DWORD *)a5 = 0;
      v16 = v14 + v10 * (v14 + v15);
      *(_DWORD *)(a5 + 12) = v16;
      v17 = a1[32];
      *(_DWORD *)(a5 + 8) = v17;
      if ( a2 != 2 )
      {
        v18 = a1[40];
        v19 = a1[31] + v11 * (a1[32] + a1[34]);
        *(_DWORD *)a5 = v19;
        *(_DWORD *)(a5 + 8) = v17 + v19;
        *(_DWORD *)(a5 + 12) = v16 + v18;
        result = (unsigned int)(v13 + v18);
        *(_DWORD *)(a5 + 4) = result;
      }
      if ( a1[10] == 1 )
      {
        if ( a2 )
        {
          if ( a2 == 1 )
            v20 = a1[30];
          else
            v20 = a1[32];
        }
        else
        {
          v20 = a1[24];
          if ( a1[30] > v20 )
            v20 = a1[30];
        }
        result = v20 - *(_DWORD *)a5;
        v21 = v20 - *(_DWORD *)(a5 + 8);
        *(_DWORD *)(a5 + 8) = result;
        *(_DWORD *)a5 = v21;
      }
    }
    if ( a4 )
      *a4 = v22;
  }
  return result;
}
