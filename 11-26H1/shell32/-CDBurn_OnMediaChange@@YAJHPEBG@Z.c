/*
 * XREFs of ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1802C28C4
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801D3820 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1802C284C (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802C9C3C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     SHELL32_CDBurn_OnMediaChange @ 0x180359B70 (SHELL32_CDBurn_OnMediaChange.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803CB174 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A96A8 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9734 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18014F794 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1801504B0 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1802CAAA4 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_DS @ 0x1802D1470 (WPP_SF_DS.c)
 */

__int64 __fastcall CDBurn_OnMediaChange(int a1, const unsigned __int16 *a2)
{
  int CachedDriveInfoForDriveIndex; // ebx
  int DriveNumberW; // eax
  unsigned int *v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // r8d
  int v10[4]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      43,
      (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      a1,
      (__int64)a2);
  CachedDriveInfoForDriveIndex = -2147467259;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW >= 0 )
  {
    v10[0] = 0;
    CachedDriveInfoForDriveIndex = CCDBurn::_GetCachedDriveInfoForDriveIndex(DriveNumberW, v11, 0x104u, v6, v10, 0LL);
    if ( CachedDriveInfoForDriveIndex >= 0 )
    {
      if ( v10[0] )
      {
        if ( a1 )
          CCDBurn::_HandleBookkeeping(v11, 1);
        else
          CCDBurn::_DumpDiscInfo(v11, v7, v8);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      44LL,
      &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      (unsigned int)CachedDriveInfoForDriveIndex);
  return (unsigned int)CachedDriveInfoForDriveIndex;
}
