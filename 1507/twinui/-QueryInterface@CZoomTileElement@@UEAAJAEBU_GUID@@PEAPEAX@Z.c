/*
 * XREFs of ?QueryInterface@CZoomTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180362AC0
 * Callers:
 *     ?QueryInterface@CZoomTileElement@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801558F0 (-QueryInterface@CZoomTileElement@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CZoomTileElement::QueryInterface(CZoomTileElement *this, const struct _GUID *a2, void **a3)
{
  int result; // eax
  __int64 v4; // r9
  char *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9

  result = 0;
  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data4;
  if ( !v4 )
  {
    if ( this )
    {
      v5 = (char *)this + 192;
LABEL_27:
      *a3 = v5;
      return result;
    }
    goto LABEL_26;
  }
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data4;
  if ( !v6 )
  {
    if ( this )
    {
      v5 = (char *)this + 208;
      goto LABEL_27;
    }
LABEL_26:
    v5 = 0LL;
    goto LABEL_27;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5457d086_90f7_40f8_880b_58224d618005.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5457d086_90f7_40f8_880b_58224d618005.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5457d086_90f7_40f8_880b_58224d618005.Data4;
  if ( !v7 )
  {
    if ( this )
    {
      v5 = (char *)this + 216;
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_104b11d7_40f1_4c59_968a_8824bd9af45c.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_104b11d7_40f1_4c59_968a_8824bd9af45c.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_104b11d7_40f1_4c59_968a_8824bd9af45c.Data4;
  if ( !v8 )
  {
    if ( this )
    {
      v5 = (char *)this + 224;
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_35ebec20_43c4_4647_a6c7_bb0b86821e85.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_35ebec20_43c4_4647_a6c7_bb0b86821e85.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_35ebec20_43c4_4647_a6c7_bb0b86821e85.Data4;
  if ( !v9 )
  {
    if ( this )
    {
      v5 = (char *)this + 232;
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  return DirectUI::Element::QueryInterface(this, a2, a3);
}
