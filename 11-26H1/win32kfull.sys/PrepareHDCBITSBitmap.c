/*
 * XREFs of PrepareHDCBITSBitmap
 * Callers:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     BitBltSysBmp
 *     NtUserBitBltSysBmp
 *     xxxDrawCaptionBar
 *     xxxDrawMenuItem
 *     xxxRealDrawMenuItem
 * Callees:
 *     CreateGlobalDpiBitmapStrip
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     GetDpiCacheIndex
 *     GetDpiForSystem
 *     GetOemBitmapSetForIndex
 *     GreGetDCDpiScaleValue
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall PrepareHDCBITSBitmap(__int64 a1)
{
  UINT DpiForSystem; // eax
  signed int DpiCacheIndex; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int DCDpiScaleValue; // eax
  __int64 v9; // rsi
  __int64 *OemBitmapSetForIndex; // rdi
  __int64 v11; // rbx

  DpiForSystem = GetDpiForSystem();
  DpiCacheIndex = GetDpiCacheIndex(DpiForSystem);
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    if ( a1 )
    {
      DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
      if ( DCDpiScaleValue > 1 )
      {
        DpiCacheIndex = GetDpiCacheIndex(96 * DCDpiScaleValue);
      }
    }
  }
  if ( DpiCacheIndex == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 674);
  }
  v9 = W32GetUserSessionState(v5, v4, v6, v7) + 44136;
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    OemBitmapSetForIndex = (__int64 *)GetOemBitmapSetForIndex(DpiCacheIndex);
  }
  else
  {
    OemBitmapSetForIndex = (__int64 *)(v9 + 760LL * DpiCacheIndex + 288);
  }
  if ( !*OemBitmapSetForIndex )
  {
    CreateGlobalDpiBitmapStrip(DpiCacheIndex);
  }
  if ( !*OemBitmapSetForIndex )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(v9 + 13968) + 64LL);
  GreSelectBitmap(v11, *OemBitmapSetForIndex);
  return v11;
}
