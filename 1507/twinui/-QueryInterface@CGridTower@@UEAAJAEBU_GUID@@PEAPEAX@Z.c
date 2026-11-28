/*
 * XREFs of ?QueryInterface@CGridTower@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EB440
 * Callers:
 *     ?QueryInterface@CGridTower@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154000 (-QueryInterface@CGridTower@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     <none>
 */

int __fastcall CGridTower::QueryInterface(CGridTower *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rcx
  int result; // eax
  char *v6; // r9
  __int64 v7; // rcx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_fa456564_7589_454e_b17a_b2a7cafe1ced.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_fa456564_7589_454e_b17a_b2a7cafe1ced.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_fa456564_7589_454e_b17a_b2a7cafe1ced.Data4;
  result = 0;
  if ( !v4 )
  {
    if ( this )
    {
      v6 = (char *)this + 240;
LABEL_12:
      *a3 = v6;
      return result;
    }
    goto LABEL_11;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57.Data4;
  if ( !v7 )
  {
    if ( this )
    {
      v6 = (char *)this + 192;
      goto LABEL_12;
    }
LABEL_11:
    v6 = 0LL;
    goto LABEL_12;
  }
  return DirectUI::Element::QueryInterface(this, a2, a3);
}
