/*
 * XREFs of ?_IsCDSJWidthAndHeightSwapped@CDS_JOURNAL@@CA_NPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 * Callers:
 *     ?_FillPathDescriptor@CDS_JOURNAL@@CAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_ENTRY@1@_N2PEAVDXGADAPTER@@@Z
 * Callees:
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 */

bool __fastcall CDS_JOURNAL::_IsCDSJWidthAndHeightSwapped(const struct D3DKMT_PATHMODALITY_DESCRIPTOR *a1)
{
  int v1; // eax
  _DWORD *v2; // r8

  v1 = D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART((enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION)*((_DWORD *)a1 + 33));
  if ( (*v2 & 0x200LL) == 0 )
  {
    return 0;
  }
  if ( v1 == 2 )
  {
    return 1;
  }
  return v1 == 4;
}
