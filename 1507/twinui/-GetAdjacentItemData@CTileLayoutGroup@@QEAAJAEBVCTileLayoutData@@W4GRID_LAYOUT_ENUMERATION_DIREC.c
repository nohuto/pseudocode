/*
 * XREFs of ?GetAdjacentItemData@CTileLayoutGroup@@QEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x18059B3A8
 * Callers:
 *     ?FindTileNotOfType@CTileLayout@@UEAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x180594A50 (-FindTileNotOfType@CTileLayout@@UEAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@.c)
 *     ?GetAdjacentItemData@CTileLayout@@UEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x180594F60 (-GetAdjacentItemData@CTileLayout@@UEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@.c)
 *     ?GetNearestItem@CTileLayout@@UEAAII@Z @ 0x180596440 (-GetNearestItem@CTileLayout@@UEAAII@Z.c)
 * Callees:
 *     ?MoveNext@CIndexEnumerator@@QEAA_NXZ @ 0x180596BB0 (-MoveNext@CIndexEnumerator@@QEAA_NXZ.c)
 */

__int64 __fastcall CTileLayoutGroup::GetAdjacentItemData(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // ecx
  __int64 v6; // r10
  _DWORD *v7; // r11
  __int64 v8; // r9
  __int64 v9; // r10
  int v10; // r8d
  __int64 v11; // rdx
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch]
  int v15; // [rsp+28h] [rbp-18h]
  int v16; // [rsp+2Ch] [rbp-14h]
  char v17; // [rsp+30h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
    return 2147500037LL;
  v17 = 0;
  if ( a3 == 1 )
  {
    v4 = v3 - 1;
    v5 = -1;
    v14 = -1;
  }
  else
  {
    v4 = 0;
    v14 = v3;
    v5 = 1;
  }
  v13 = v4;
  v16 = v4 - v5;
  v15 = v5;
  do
  {
    if ( !CIndexEnumerator::MoveNext((CIndexEnumerator *)&v13) )
      return 2147500037LL;
  }
  while ( *v7 != **(_DWORD **)(*(_QWORD *)(v6 + 8) + 8LL * v16) );
  if ( CIndexEnumerator::MoveNext((CIndexEnumerator *)&v13) )
  {
    v10 = v16;
    if ( **(_DWORD **)(*(_QWORD *)(v9 + 8) + 8LL * v16) != *(_DWORD *)(v9 + 116) )
    {
LABEL_12:
      v11 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL * v10);
      result = 0LL;
      *(_OWORD *)v8 = *(_OWORD *)v11;
      *(_OWORD *)(v8 + 16) = *(_OWORD *)(v11 + 16);
      *(_OWORD *)(v8 + 32) = *(_OWORD *)(v11 + 32);
      *(_QWORD *)(v8 + 48) = *(_QWORD *)(v11 + 48);
      return result;
    }
  }
  if ( CIndexEnumerator::MoveNext((CIndexEnumerator *)&v13) )
  {
    v10 = v16;
    goto LABEL_12;
  }
  return 1LL;
}
