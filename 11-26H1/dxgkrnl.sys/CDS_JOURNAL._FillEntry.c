/*
 * XREFs of ?_FillEntry@CDS_JOURNAL@@CAXPEAU_ENTRY@1@AEBUD3DKMT_AUGMENT_CDSJ@@PEAVDXGADAPTER@@@Z
 * Callers:
 *     ?ApplyCdsjToPathModality@CDS_JOURNAL@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?FillPathDescriptor@CDS_JOURNAL@@SAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBUD3DKMT_AUGMENT_CDSJ@@_N2PEAVDXGADAPTER@@@Z
 * Callees:
 *     ?IsUnspecifiedFrequency@@YA_NAEBU_D3DDDI_RATIONAL@@@Z
 */

void __fastcall CDS_JOURNAL::_FillEntry(
        struct CDS_JOURNAL::_ENTRY *a1,
        const struct D3DKMT_AUGMENT_CDSJ *a2,
        struct DXGADAPTER *a3)
{
  struct CDS_JOURNAL::_ENTRY *v3; // r8
  const struct D3DKMT_AUGMENT_CDSJ *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r11d
  __int64 v19; // r10
  _QWORD *v20; // rcx
  __int64 v21; // r10
  __int64 v22; // rcx
  int v23; // eax

  v3 = a1;
  *((_DWORD *)a1 + 4) = *(_DWORD *)a2;
  v4 = a2;
  *(_QWORD *)((char *)a1 + 20) = *(_QWORD *)((char *)a2 + 4);
  *((_DWORD *)a1 + 7) = *((_DWORD *)a2 + 3);
  *((_DWORD *)a1 + 8) = *((_DWORD *)a2 + 4);
  *((_DWORD *)a1 + 9) = *((_DWORD *)a2 + 5);
  *((_DWORD *)a1 + 10) = *((_DWORD *)a2 + 6);
  v5 = *((_QWORD *)a2 + 4);
  if ( (*(_DWORD *)(v5 + 72) & 0x20) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 76);
    *((_DWORD *)v3 + 11) |= 0x20u;
    *((_QWORD *)v3 + 6) = v6;
  }
  v7 = *((_QWORD *)a2 + 4);
  if ( (*(_DWORD *)(v7 + 72) & 0x80u) != 0 )
  {
    v8 = *(_DWORD *)(v7 + 84);
    *((_DWORD *)v3 + 11) |= 0x80u;
    *((_DWORD *)v3 + 14) = v8;
  }
  v9 = *((_QWORD *)a2 + 4);
  if ( (*(_DWORD *)(v9 + 72) & 0x20000000) != 0 )
  {
    v10 = *(_DWORD *)(v9 + 88);
    *((_DWORD *)v3 + 11) |= 0x20000000u;
    *((_DWORD *)v3 + 15) = v10;
  }
  v11 = *((_QWORD *)a2 + 4);
  if ( (*(_DWORD *)(v11 + 72) & 0x40000) != 0 )
  {
    v12 = *(_DWORD *)(v11 + 168);
    *((_DWORD *)v3 + 11) |= 0x40000u;
    *((_DWORD *)v3 + 16) = v12;
  }
  v13 = *((_QWORD *)a2 + 4);
  if ( (*(_DWORD *)(v13 + 72) & 0x80000) != 0 )
  {
    v14 = *(_DWORD *)(v13 + 172);
    *((_DWORD *)v3 + 11) |= 0x80000u;
    *((_DWORD *)v3 + 17) = v14;
  }
  v15 = *((_QWORD *)a2 + 4);
  if ( (*(_DWORD *)(v15 + 72) & 0x100000) != 0 )
  {
    v16 = *(_DWORD *)(v15 + 176);
    *((_DWORD *)v3 + 11) |= 0x100000u;
    *((_DWORD *)v3 + 18) = v16;
  }
  v17 = *((_QWORD *)a2 + 4);
  v18 = 0x400000;
  if ( (*(_DWORD *)(v17 + 72) & 0x400000) != 0 )
  {
    *((_DWORD *)v3 + 20) = *(_DWORD *)(v17 + 184);
    *((_DWORD *)v3 + 21) = 1;
    v19 = *((_QWORD *)a2 + 4);
    if ( *(_DWORD *)(v19 + 64) == 67175425
      && *(_WORD *)(v19 + 68) == 220
      && *(_WORD *)(v19 + 70) == 24
      && !IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(v19 + 220))
      && *(_DWORD *)v20
      && *(_DWORD *)(v21 + 224) )
    {
      *((_QWORD *)v3 + 10) = *v20;
    }
    *((_DWORD *)v3 + 11) |= v18;
  }
  v22 = *((_QWORD *)v4 + 4);
  if ( (*(_DWORD *)(v22 + 72) & 0x200000) != 0 )
  {
    v23 = *(_DWORD *)(v22 + 180);
    *((_DWORD *)v3 + 11) |= 0x200000u;
    *((_DWORD *)v3 + 19) = v23;
  }
}
