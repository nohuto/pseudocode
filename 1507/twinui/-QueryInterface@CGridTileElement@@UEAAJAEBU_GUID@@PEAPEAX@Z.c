/*
 * XREFs of ?QueryInterface@CGridTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803474D0
 * Callers:
 *     ?QueryInterface@CGridTileElement@@WCCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155520 (-QueryInterface@CGridTileElement@@WCCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridTileElement::QueryInterface(CGridTileElement *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  char *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r9

  result = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data4;
  if ( !v4 )
  {
    if ( this )
    {
      v5 = (char *)this + 512;
LABEL_52:
      *a3 = v5;
      return result;
    }
    goto LABEL_51;
  }
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_9a9d33ce_6159_494d_9191_ad759072826d.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_9a9d33ce_6159_494d_9191_ad759072826d.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_9a9d33ce_6159_494d_9191_ad759072826d.Data4;
  if ( !v6 )
  {
    if ( this )
    {
      v5 = (char *)this + 520;
      goto LABEL_52;
    }
LABEL_51:
    v5 = 0LL;
    goto LABEL_52;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a31c152f_d13a_40e2_9d4e_9b72635258ce.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a31c152f_d13a_40e2_9d4e_9b72635258ce.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a31c152f_d13a_40e2_9d4e_9b72635258ce.Data4;
  if ( !v7 )
  {
    if ( this )
    {
      v5 = (char *)this + 528;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_9a9fb867_cc34_5fbb_fe34_2a1fb13ea724.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_9a9fb867_cc34_5fbb_fe34_2a1fb13ea724.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_9a9fb867_cc34_5fbb_fe34_2a1fb13ea724.Data4;
  if ( !v8 )
  {
    if ( this )
    {
      v5 = (char *)this + 504;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_77407c87_d65a_45fd_b071_d4163a97f614.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_77407c87_d65a_45fd_b071_d4163a97f614.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_77407c87_d65a_45fd_b071_d4163a97f614.Data4;
  if ( !v9 )
  {
    if ( this )
    {
      v5 = (char *)this + 536;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_4761f1d7_8bfc_f9a8_d516_50606efd9de7.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4761f1d7_8bfc_f9a8_d516_50606efd9de7.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_4761f1d7_8bfc_f9a8_d516_50606efd9de7.Data4;
  if ( !v10 )
  {
    if ( this )
    {
      v5 = (char *)this + 544;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_104b11d7_40f1_4c59_968a_8824bd9af45c.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_104b11d7_40f1_4c59_968a_8824bd9af45c.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_104b11d7_40f1_4c59_968a_8824bd9af45c.Data4;
  if ( !v11 )
  {
    if ( this )
    {
      v5 = (char *)this + 552;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_ebd33a44_a142_43ce_97e1_c230d1d6fee1.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_ebd33a44_a142_43ce_97e1_c230d1d6fee1.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_ebd33a44_a142_43ce_97e1_c230d1d6fee1.Data4;
  if ( !v12 )
  {
    if ( this )
    {
      v5 = (char *)this + 560;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_ad02b2d9_83e8_457c_b120_d53f62e1634c.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_ad02b2d9_83e8_457c_b120_d53f62e1634c.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_ad02b2d9_83e8_457c_b120_d53f62e1634c.Data4;
  if ( !v13 )
  {
    if ( this )
    {
      v5 = (char *)this + 568;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5827591b_9767_4d47_a5d6_c36a57dadeb0.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5827591b_9767_4d47_a5d6_c36a57dadeb0.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5827591b_9767_4d47_a5d6_c36a57dadeb0.Data4;
  if ( !v14 )
  {
    if ( this )
    {
      v5 = (char *)this + 576;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  return CTileElement::QueryInterface(this, a2, a3);
}
