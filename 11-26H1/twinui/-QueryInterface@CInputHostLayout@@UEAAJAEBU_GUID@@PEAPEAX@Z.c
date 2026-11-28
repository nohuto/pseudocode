/*
 * XREFs of ?QueryInterface@CInputHostLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007B3D0
 * Callers:
 *     ?QueryInterface@CInputHostLayout@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180248D00 (-QueryInterface@CInputHostLayout@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180248D10 (-QueryInterface@CInputHostLayout@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180248D20 (-QueryInterface@CInputHostLayout@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180248D30 (-QueryInterface@CInputHostLayout@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180248D50 (-QueryInterface@CInputHostLayout@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputHostLayout::QueryInterface(CInputHostLayout *this, const struct _GUID *a2, char **a3)
{
  unsigned int v3; // edi
  int v4; // eax
  unsigned __int16 *p_Data2; // r11
  unsigned __int8 *Data4; // r10
  unsigned __int8 *v7; // r9
  char *v8; // r15
  char *v9; // rcx
  int v10; // ebx
  char *v11; // rcx

  v3 = 0;
  *a3 = 0LL;
  if ( a2->Data1 )
  {
    if ( a2->Data1 == -1796592748 )
    {
      if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
      {
        goto LABEL_11;
      }
      v4 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
    }
    else
    {
      if ( a2->Data1 != 3
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
      {
        goto LABEL_11;
      }
      v4 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
    }
    if ( *(_DWORD *)&a2->Data4[4] == v4 )
    {
      *a3 = (char *)this;
      v10 = 0;
      goto LABEL_25;
    }
  }
  else if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
         && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
         && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = (char *)this;
    (*(void (__fastcall **)(CInputHostLayout *))(*(_QWORD *)this + 8LL))(this);
    return v3;
  }
LABEL_11:
  p_Data2 = &a2->Data2;
  Data4 = a2->Data4;
  v7 = &a2->Data4[4];
  v8 = (char *)this + 32;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2, -62389853)
    && *(_DWORD *)Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)v7 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = v8;
LABEL_23:
    v10 = 0;
    goto LABEL_24;
  }
  v9 = (char *)this + 72;
  if ( a2->Data1 == -428157847
    && *(_DWORD *)p_Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)v7 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4]
    || (v9 = v8 + 48, a2->Data1 == 1834041537)
    && *(_DWORD *)p_Data2 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    && *(_DWORD *)Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    && *(_DWORD *)v7 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    *a3 = v9;
    v10 = 0;
  }
  else
  {
    v10 = -2147467262;
  }
  if ( v10 == -2147467262 )
  {
    v11 = v8 + 104;
    if ( a2->Data1 != 979878411
      || *(_DWORD *)p_Data2 != *(_DWORD *)&GUID_3a67c20b_df2d_4437_a761_0c41b441ac25.Data2
      || *(_DWORD *)Data4 != *(_DWORD *)GUID_3a67c20b_df2d_4437_a761_0c41b441ac25.Data4
      || *(_DWORD *)v7 != *(_DWORD *)&GUID_3a67c20b_df2d_4437_a761_0c41b441ac25.Data4[4] )
    {
      v11 = v8 + 112;
      if ( a2->Data1 != 638283568
        || *(_DWORD *)p_Data2 != *(_DWORD *)&GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a.Data2
        || *(_DWORD *)Data4 != *(_DWORD *)GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a.Data4
        || *(_DWORD *)v7 != *(_DWORD *)&GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a.Data4[4] )
      {
        v10 = -2147467262;
        goto LABEL_24;
      }
    }
    *a3 = v11;
    goto LABEL_23;
  }
LABEL_24:
  if ( v10 >= 0 )
LABEL_25:
    (*(void (__fastcall **)(char *))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)v10;
}
