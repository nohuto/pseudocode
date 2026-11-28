/*
 * XREFs of ?QueryInterface@CGridListTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180359890
 * Callers:
 *     ?QueryInterface@CGridListTileElement@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801557A0 (-QueryInterface@CGridListTileElement@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CGridListTileElement@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801557B0 (-QueryInterface@CGridListTileElement@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CGridListTileElement::QueryInterface(CGridListTileElement *this, const struct _GUID *a2, void **a3)
{
  char *v3; // rax
  __int64 v4; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9

  v3 = 0LL;
  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data4;
  if ( !v4 )
  {
    if ( this )
      v3 = (char *)this + 360;
LABEL_6:
    *a3 = v3;
    return 0;
  }
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data4;
  if ( !v6 )
  {
    if ( this )
      v3 = (char *)this + 368;
    goto LABEL_6;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5aab785e_2b99_4432_8303_90e132d0497f.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5aab785e_2b99_4432_8303_90e132d0497f.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5aab785e_2b99_4432_8303_90e132d0497f.Data4;
  if ( !v7 )
  {
    if ( this )
      v3 = (char *)this + 376;
    goto LABEL_6;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_bd9e3e41_5116_4f27_b144_3e1f6c216457.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_bd9e3e41_5116_4f27_b144_3e1f6c216457.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_bd9e3e41_5116_4f27_b144_3e1f6c216457.Data4;
  if ( !v8 )
  {
    if ( this )
      v3 = (char *)this + 384;
    goto LABEL_6;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_4761f1d7_8bfc_f9a8_d516_50606efd9de7.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4761f1d7_8bfc_f9a8_d516_50606efd9de7.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_4761f1d7_8bfc_f9a8_d516_50606efd9de7.Data4;
  if ( !v9 )
  {
    if ( this )
      v3 = (char *)this + 392;
    goto LABEL_6;
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_104b11d7_40f1_4c59_968a_8824bd9af45c.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_104b11d7_40f1_4c59_968a_8824bd9af45c.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_104b11d7_40f1_4c59_968a_8824bd9af45c.Data4;
  if ( !v10 )
  {
    if ( this )
      v3 = (char *)this + 400;
    goto LABEL_6;
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_925ad490_d971_4607_8d26_942b5433b485.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_925ad490_d971_4607_8d26_942b5433b485.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_925ad490_d971_4607_8d26_942b5433b485.Data4;
  if ( !v11 )
  {
    if ( this )
      v3 = (char *)this + 408;
    goto LABEL_6;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5827591b_9767_4d47_a5d6_c36a57dadeb0.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5827591b_9767_4d47_a5d6_c36a57dadeb0.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5827591b_9767_4d47_a5d6_c36a57dadeb0.Data4;
  if ( !v12 )
  {
    if ( this )
      v3 = (char *)this + 416;
    goto LABEL_6;
  }
  return DirectUI::Element::QueryInterface(this, a2, a3);
}
