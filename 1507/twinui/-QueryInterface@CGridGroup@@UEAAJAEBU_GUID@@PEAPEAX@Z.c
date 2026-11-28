/*
 * XREFs of ?QueryInterface@CGridGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E7B30
 * Callers:
 *     ?QueryInterface@CGridGroup@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153FB0 (-QueryInterface@CGridGroup@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_da65ff5e03d721a3882bc9fdd08f1fcf_::operator() @ 0x1802CD0D8 (_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_--operator().c)
 *     ?OnTileGroupUpdated@CTileView@@UEAAJI_K0@Z @ 0x1802CFF90 (-OnTileGroupUpdated@CTileView@@UEAAJI_K0@Z.c)
 *     ?OnTileUpdatedWithinGroup@CTileView@@UEAAJ_K@Z @ 0x1802D0180 (-OnTileUpdatedWithinGroup@CTileView@@UEAAJ_K@Z.c)
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     <none>
 */

int __fastcall CGridGroup::QueryInterface(CGridGroup *this, const struct _GUID *a2, void **a3)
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
      v6 = (char *)this + 192;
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
      v6 = (char *)this + 200;
      goto LABEL_12;
    }
LABEL_11:
    v6 = 0LL;
    goto LABEL_12;
  }
  return DirectUI::Element::QueryInterface(this, a2, a3);
}
