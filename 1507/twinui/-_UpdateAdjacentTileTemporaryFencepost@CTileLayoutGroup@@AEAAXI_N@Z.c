/*
 * XREFs of ?_UpdateAdjacentTileTemporaryFencepost@CTileLayoutGroup@@AEAAXI_N@Z @ 0x18059CACC
 * Callers:
 *     ?HideTile@CTileLayout@@UEAAJI@Z @ 0x180596900 (-HideTile@CTileLayout@@UEAAJI@Z.c)
 *     ?ShowTile@CTileLayout@@UEAAXI@Z @ 0x180596F40 (-ShowTile@CTileLayout@@UEAAXI@Z.c)
 * Callees:
 *     ?SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z @ 0x1802B6C2C (-SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z.c)
 *     ?MoveNext@CIndexEnumerator@@QEAA_NXZ @ 0x180596BB0 (-MoveNext@CIndexEnumerator@@QEAA_NXZ.c)
 */

void __fastcall CTileLayoutGroup::_UpdateAdjacentTileTemporaryFencepost(CTileLayoutGroup *this)
{
  __int64 v1; // rax
  __int64 v2; // r9
  int v3; // r10d
  int v4; // r11d
  _DWORD *v5; // rdx
  char v6; // r8
  __int64 v7; // r9
  int v8; // r11d
  __int64 v9; // rcx
  int v10; // edx
  _DWORD v11[3]; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+2Ch] [rbp-1Ch]
  char v13; // [rsp+30h] [rbp-18h]

  v1 = *((_QWORD *)this + 2);
  v12 = -1;
  v13 = 0;
  v11[0] = 0;
  v11[1] = v1;
  v11[2] = 1;
  while ( CIndexEnumerator::MoveNext((CIndexEnumerator *)v11) )
  {
    v5 = *(_DWORD **)(*(_QWORD *)(v2 + 8) + 8LL * v12);
    if ( *v5 == v3 )
    {
      if ( v5[6] == 3 && v5[11] == v4 && CIndexEnumerator::MoveNext((CIndexEnumerator *)v11) )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL * v12);
        if ( *(_DWORD *)(v9 + 24) == 3 )
        {
          if ( v6 )
          {
            if ( *(_DWORD *)(v9 + 44) != 2 )
              return;
            v10 = 1;
          }
          else
          {
            if ( *(_DWORD *)(v9 + 44) == v8 )
              return;
            v10 = 2;
          }
          CTileLayoutData::SetFencePostValue(v9, v10);
        }
      }
      return;
    }
  }
}
