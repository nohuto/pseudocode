/*
 * XREFs of ?_FillPathDescriptor@CDS_JOURNAL@@CAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_ENTRY@1@_N2PEAVDXGADAPTER@@@Z
 * Callers:
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?FillPathDescriptor@CDS_JOURNAL@@SAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBUD3DKMT_AUGMENT_CDSJ@@_N2PEAVDXGADAPTER@@@Z
 * Callees:
 *     ??$_GetPixelFormatFromDevMode@U_unnamed_type_Mode_@_ENTRY@CDS_JOURNAL@@@CDS_JOURNAL@@CAJAEBU_unnamed_type_Mode_@_ENTRY@0@PEAW4_D3DDDIFORMAT@@@Z
 *     ??$_GetRotationFromDevMode@U_unnamed_type_Mode_@_ENTRY@CDS_JOURNAL@@@CDS_JOURNAL@@CAJAEBU_unnamed_type_Mode_@_ENTRY@0@PEAW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ?_IsCDSJWidthAndHeightSwapped@CDS_JOURNAL@@CA_NPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?DmmGetDefaultScaling@@YAJQEAXPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     _EnforceDriverModelScalingPolicy
 *     ConvertGdiScalingToDMMScaling
 *     DxgkGetAdapterDefaultScaling
 *     EnforceDriverModelScalingPolicy
 */

void __fastcall CDS_JOURNAL::_FillPathDescriptor(
        struct D3DKMT_PATHMODALITY_DESCRIPTOR *a1,
        const struct CDS_JOURNAL::_ENTRY *a2,
        char a3,
        char a4,
        struct DXGADAPTER *a5)
{
  unsigned int *v5; // rdi
  __int64 v7; // r10
  int v11; // r9d
  __int64 v12; // r10
  int v13; // r9d
  __int64 v14; // r10
  struct DXGADAPTER *v15; // rbp
  int *v16; // r14
  int v17; // eax
  int v18; // eax
  unsigned int v19; // ecx
  int *v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rdx

  *(_QWORD *)a1 &= 0xFFFFFFFFFF7DFE78uLL;
  v5 = (unsigned int *)((char *)a2 + 44);
  v7 = *(_QWORD *)a1;
  if ( (*((_DWORD *)a2 + 11) & 0x80u) != 0 )
  {
    CDS_JOURNAL::_GetRotationFromDevMode<CDS_JOURNAL::_ENTRY::_unnamed_type_Mode_>(v5, (_DWORD *)a1 + 33);
    *(_QWORD *)a1 |= 0x200uLL;
    *((_QWORD *)a1 + 1) |= 0x200uLL;
    v7 = *(_QWORD *)a1;
  }
  if ( _bittest((const signed __int32 *)v5, 0x13u) )
  {
    v17 = *((_DWORD *)a2 + 17);
    v7 |= 0x20000uLL;
    *(_QWORD *)a1 = v7;
    *((_DWORD *)a1 + 38) = v17;
  }
  if ( _bittest((const signed __int32 *)v5, 0x14u) )
  {
    v18 = *((_DWORD *)a2 + 18);
    v7 |= 0x20000uLL;
    *(_QWORD *)a1 = v7;
    *((_DWORD *)a1 + 39) = v18;
  }
  if ( (*((_DWORD *)a2 + 4) & 0x10) == 0 )
  {
    if ( _bittest((const signed __int32 *)v5, 0x13u) )
    {
      if ( CDS_JOURNAL::_IsCDSJWidthAndHeightSwapped(a1) )
      {
        *((_DWORD *)a1 + 25) = v11;
      }
      else
      {
        *((_DWORD *)a1 + 24) = v11;
      }
      v7 = v12 | 0x40000000000100LL;
      *((_QWORD *)a1 + 1) |= 0x100uLL;
      *(_QWORD *)a1 = v7;
    }
    if ( _bittest((const signed __int32 *)v5, 0x14u) )
    {
      if ( CDS_JOURNAL::_IsCDSJWidthAndHeightSwapped(a1) )
      {
        *((_DWORD *)a1 + 24) = v13;
      }
      else
      {
        *((_DWORD *)a1 + 25) = v13;
      }
      v7 = v14 | 0x40000000000100LL;
      *((_QWORD *)a1 + 1) |= 0x100uLL;
      *(_QWORD *)a1 = v7;
    }
  }
  if ( (*v5 & 0x20) != 0 )
  {
    v7 |= 0x800uLL;
    *((_QWORD *)a1 + 18) = *((_QWORD *)a2 + 6);
    *(_QWORD *)a1 = v7;
  }
  if ( (*v5 & 0x20000000) != 0 )
  {
    v19 = *((_DWORD *)a2 + 15);
    if ( v19 )
    {
      ConvertGdiScalingToDMMScaling(v19, (_DWORD *)a1 + 35);
LABEL_20:
      v15 = a5;
      v16 = (int *)((char *)a1 + 140);
      if ( !a5 )
      {
LABEL_21:
        EnforceDriverModelScalingPolicy((unsigned int *)a2 + 5, v16);
        goto LABEL_22;
      }
      goto LABEL_35;
    }
  }
  if ( (v7 & 0x10000) != 0 )
  {
    goto LABEL_20;
  }
  v15 = a5;
  v20 = (int *)((char *)a1 + 140);
  v16 = (int *)((char *)a1 + 140);
  if ( !a5 )
  {
    DxgkGetAdapterDefaultScaling((struct _LUID *)((char *)a2 + 20), v20);
    goto LABEL_21;
  }
  DmmGetDefaultScaling(a5, (enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING *)v20);
LABEL_35:
  EnforceDriverModelScalingPolicy((__int64)v15, v16);
LABEL_22:
  *((_DWORD *)a1 + 34) = *v16;
  *(_QWORD *)a1 |= 0x40000010000uLL;
  if ( (*v5 & 0x40000) != 0 )
  {
    CDS_JOURNAL::_GetPixelFormatFromDevMode<CDS_JOURNAL::_ENTRY::_unnamed_type_Mode_>(v5, (_DWORD *)a1 + 29);
  }
  if ( (*v5 & 0x200000) != 0 )
  {
    v21 = (((*((_DWORD *)a2 + 19) & 2) != 0) + 1) | *((_DWORD *)a1 + 20) & 0xFFFFFFF8;
    *(_QWORD *)a1 |= 4uLL;
    *((_DWORD *)a1 + 20) = v21;
  }
  if ( (*v5 & 0x400000) != 0 )
  {
    v22 = *(_QWORD *)a1;
    *((_QWORD *)a1 + 28) = *((_QWORD *)a2 + 10);
    if ( (v22 & 4) != 0 && (unsigned int)(((int)(*((_DWORD *)a1 + 20) << 29) >> 29) - 2) <= 1 )
    {
      if ( (unsigned int)(2 * *((_DWORD *)a2 + 20)) <= *((_DWORD *)a2 + 20) )
      {
        *((_DWORD *)a1 + 57) >>= 1;
      }
      else
      {
        *((_DWORD *)a1 + 56) *= 2;
      }
    }
    *((_DWORD *)a1 + 60) = 1;
    *(_QWORD *)a1 = v22 | 0x1000000;
  }
  if ( !a4 && !a3 )
  {
    *(_QWORD *)a1 &= ~0x200uLL;
    *((_DWORD *)a1 + 33) = 0;
  }
}
