/*
 * XREFs of ??0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801189E4
 * Callers:
 *     CApplicationStartMenuTileLayout_Create @ 0x1801207B0 (CApplicationStartMenuTileLayout_Create.c)
 *     ?CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180138098 (-CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA-AV1@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     CSearchTileLayout_Create @ 0x180597BD0 (CSearchTileLayout_Create.c)
 *     CSummaryGridLayout_Create @ 0x180597CB4 (CSummaryGridLayout_Create.c)
 *     ?CreateListLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18059997C (-CreateListLayoutMetrics@CTileLayoutMetrics@@SA-AV1@W4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ @ 0x180135BA4 (-ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ.c)
 */

CTileLayoutMetrics *__fastcall CTileLayoutMetrics::CTileLayoutMetrics(
        CTileLayoutMetrics *this,
        enum DEVICE_SCALE_FACTOR a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int ScaleFactorForPart; // eax

  *(_DWORD *)this = a2;
  *(_QWORD *)((char *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 12) = 0LL;
  *(_QWORD *)((char *)this + 20) = 0LL;
  *(_QWORD *)((char *)this + 28) = 0LL;
  *(_QWORD *)((char *)this + 36) = 0LL;
  *(_QWORD *)((char *)this + 44) = 0LL;
  *(_QWORD *)((char *)this + 52) = 0LL;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *(_QWORD *)((char *)this + 68) = 0LL;
  *(_QWORD *)((char *)this + 76) = 0LL;
  *(_QWORD *)((char *)this + 84) = 0LL;
  *((_DWORD *)this + 23) = 0;
  *((_QWORD *)this + 12) = 1065353216LL;
  *((_DWORD *)this + 26) = 0;
  *((_WORD *)this + 56) = 0;
  *((_DWORD *)this + 29) = 1;
  *((_DWORD *)this + 31) = 0;
  *((_BYTE *)this + 132) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0x1000000;
  *(_QWORD *)((char *)this + 148) = 0LL;
  *((_DWORD *)this + 39) = 0;
  *(_QWORD *)((char *)this + 164) = 0LL;
  *(_QWORD *)((char *)this + 172) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_WORD *)this + 94) = 0;
  v3 = LauncherUIHelpers::ShouldStartUseReducedGroupHeaderSize(this) ? 0xFFFFFFF6 : 0;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v4, 0);
  *((_DWORD *)this + 34) = MulDiv(v3 + 50, ScaleFactorForPart, 100);
  return this;
}
