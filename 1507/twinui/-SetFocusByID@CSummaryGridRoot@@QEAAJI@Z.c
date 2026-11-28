/*
 * XREFs of ?SetFocusByID@CSummaryGridRoot@@QEAAJI@Z @ 0x1802EE56C
 * Callers:
 *     ?SetKeyFocus@CTileView@@UEAA_NXZ @ 0x1802D1E00 (-SetKeyFocus@CTileView@@UEAA_NXZ.c)
 *     ?CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z @ 0x1802DF790 (-CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z.c)
 *     ?SetFocusByElement@CSummaryGridRoot@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802EE4C0 (-SetFocusByElement@CSummaryGridRoot@@QEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetFocusByID@CSummaryGridRoot@@AEAAJI@Z @ 0x1802EF048 (-_SetFocusByID@CSummaryGridRoot@@AEAAJI@Z.c)
 */

__int64 __fastcall CSummaryGridRoot::SetFocusByID(CSummaryGridRoot *this, unsigned int a2)
{
  int v3; // ecx
  int v4; // eax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 25) )
  {
    v3 = CSummaryGridRoot::_SetFocusByID(this, a2);
    if ( v3 < 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 25) + 208LL))(
             *((_QWORD *)this + 25),
             &v7);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 25) + 56LL))(
               *((_QWORD *)this + 25),
               v7,
               0LL,
               &v6);
        if ( v3 >= 0 )
        {
          v4 = CSummaryGridRoot::_SetFocusByID(this, v6);
          v3 = -2147467259;
          if ( v4 >= 0 )
            return 1;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
