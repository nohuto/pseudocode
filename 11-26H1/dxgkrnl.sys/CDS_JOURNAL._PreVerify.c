/*
 * XREFs of ?_PreVerify@CDS_JOURNAL@@CAJAEBUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callers:
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callees:
 *     ??$_GetPixelFormatFromDevMode@U_devicemodeW@@@CDS_JOURNAL@@CAJAEBU_devicemodeW@@PEAW4_D3DDDIFORMAT@@@Z
 *     ??$_GetRotationFromDevMode@U_devicemodeW@@@CDS_JOURNAL@@CAJAEBU_devicemodeW@@PEAW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ConvertGdiScalingToDMMScaling
 */

__int64 __fastcall CDS_JOURNAL::_PreVerify(const struct D3DKMT_AUGMENT_CDSJ *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    return 0LL;
  }
  v3 = *((_QWORD *)a1 + 4);
  v4 = 0;
  if ( (*(_DWORD *)(v3 + 72) & 0x80u) == 0
    || (v7 = 0, result = CDS_JOURNAL::_GetRotationFromDevMode<_devicemodeW>(v3, &v7), v4 = result, (int)result >= 0) )
  {
    v5 = *((_QWORD *)a1 + 4);
    if ( (*(_DWORD *)(v5 + 72) & 0x20000000) != 0 )
    {
      if ( !(unsigned int)ConvertGdiScalingToDMMScaling(*(_DWORD *)(v5 + 88), &v7) )
      {
        return 3221225485LL;
      }
      v4 = 0;
    }
    v6 = *((_QWORD *)a1 + 4);
    if ( (*(_DWORD *)(v6 + 72) & 0x40000) == 0 )
    {
      return v4;
    }
    v7 = 0;
    result = CDS_JOURNAL::_GetPixelFormatFromDevMode<_devicemodeW>(v6, &v7);
    v4 = result;
    if ( (int)result >= 0 )
    {
      return v4;
    }
  }
  return result;
}
