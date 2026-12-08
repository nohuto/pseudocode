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
  __int64 v3; // rdx
  unsigned int DpiCacheIndex; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int DCDpiScaleValue; // eax
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 *OemBitmapSetForIndex; // rdi
  __int64 v11; // rbx

  DpiForSystem = GetDpiForSystem();
  DpiCacheIndex = GetDpiCacheIndex(DpiForSystem, v3);
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    if ( a1 )
    {
      DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
      if ( DCDpiScaleValue > 1 )
      {
        DpiCacheIndex = GetDpiCacheIndex((unsigned int)(96 * DCDpiScaleValue), v5);
      }
    }
  }
  if ( DpiCacheIndex == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 674);
  }
  v8 = W32GetUserSessionState(v6, v5) + 44136;
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    OemBitmapSetForIndex = (__int64 *)GetOemBitmapSetForIndex(DpiCacheIndex, v9);
  }
  else
  {
    OemBitmapSetForIndex = (__int64 *)(v8 + 760LL * (int)DpiCacheIndex + 288);
  }
  if ( !*OemBitmapSetForIndex )
  {
    CreateGlobalDpiBitmapStrip(DpiCacheIndex);
  }
  if ( !*OemBitmapSetForIndex )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(v8 + 13968) + 64LL);
  GreSelectBitmap(v11, *OemBitmapSetForIndex);
  return v11;
}
