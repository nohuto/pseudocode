/*
 * XREFs of ?_IsEqualTo_Ordinals@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z @ 0x180333588
 * Callers:
 *     ?DetermineTileSimilarity@CTileItem@@UEAA?AW4TILE_SIMILARITY@@PEAUITileItem@@@Z @ 0x1803317F0 (-DetermineTileSimilarity@CTileItem@@UEAA-AW4TILE_SIMILARITY@@PEAUITileItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileItem::_IsEqualTo_Ordinals(
        CTileItem *this,
        struct ITileItem *a2,
        const struct TILE_RENDERING_DATA *a3,
        bool *a4,
        bool *a5)
{
  int v5; // eax
  int v7; // r10d
  bool *v9; // r15
  bool v11; // r13
  int v13; // r10d
  __int64 v14; // rax
  char v15; // bp
  char v16; // cl
  bool v17; // al
  bool v18; // [rsp+50h] [rbp+8h]

  v5 = *((_DWORD *)this + 34);
  v7 = *((_DWORD *)a3 + 28);
  v9 = a5;
  *a4 = 0;
  v11 = v5 == v7;
  v13 = v5 ^ v7;
  v14 = *(_QWORD *)a2;
  *v9 = 0;
  v18 = (v13 & 0xFFFF1FFD) == 0;
  if ( (*(int (__fastcall **)(struct ITileItem *, bool **))(v14 + 64))(a2, &a5) < 0 )
    return;
  v15 = 1;
  if ( *((_DWORD *)this + 26) == *((_DWORD *)a3 + 20)
    && *((_DWORD *)this + 27) == *((_DWORD *)a3 + 21)
    && *((_DWORD *)this + 32) == *((_DWORD *)a3 + 26)
    && *((_DWORD *)this + 33) == *((_DWORD *)a3 + 27)
    && *((_DWORD *)this + 56) == *((_DWORD *)a3 + 50)
    && *((_BYTE *)this + 355) == (_BYTE)a5
    && *((_BYTE *)this + 365) == (*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a2 + 824LL))(a2)
    && *((_DWORD *)this + 57) == *((_DWORD *)a3 + 51)
    && ((*((_DWORD *)this + 28) >> 18) & 1) == ((*((_DWORD *)a3 + 22) >> 18) & 1) )
  {
    v16 = 1;
    if ( v11 )
    {
      v17 = 1;
      goto LABEL_15;
    }
  }
  else
  {
    v16 = 0;
  }
  v17 = 0;
LABEL_15:
  *a4 = v17;
  if ( !v16 || !v18 )
    v15 = 0;
  *v9 = v15;
}
