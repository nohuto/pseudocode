/*
 * XREFs of ??0CTileRearrangeBehavior@@QEAA@XZ @ 0x180343D64
 * Callers:
 *     ??$Make@VCTileDragDropRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDragDropRearrangeBehavior@@@12@XZ @ 0x1803451E4 (--$Make@VCTileDragDropRearrangeBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileDragDropRea.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x18027DF34 (--0CRearrangeBehavior@@QEAA@XZ.c)
 *     ??$GetInteger@J@CLauncherSettings@@QEBAJPEBGJ@Z @ 0x180599938 (--$GetInteger@J@CLauncherSettings@@QEBAJPEBGJ@Z.c)
 */

CTileRearrangeBehavior *__fastcall CTileRearrangeBehavior::CTileRearrangeBehavior(CTileRearrangeBehavior *this)
{
  __int64 v2; // rcx
  bool v3; // zf
  int ScaleFactorForPart; // eax
  float v5; // xmm7_4
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  CTileRearrangeBehavior *result; // rax

  CRearrangeBehavior::CRearrangeBehavior(this);
  *(_QWORD *)this = &CTileRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  *((_QWORD *)this + 2) = &CTileDragDropRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = !CTileRearrangeBehavior::s_fSettingsInitialized;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 1LL;
  *((_WORD *)this + 80) = 256;
  *((_BYTE *)this + 162) = 0;
  *(_QWORD *)((char *)this + 164) = 0LL;
  *(_QWORD *)((char *)this + 172) = 0LL;
  *(_QWORD *)((char *)this + 180) = 0LL;
  *(_QWORD *)((char *)this + 188) = 0LL;
  *(_QWORD *)((char *)this + 196) = 0LL;
  *((_DWORD *)this + 52) = 0;
  if ( v3 )
  {
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v2, 1);
    CTileRearrangeBehavior::s_fSettingsInitialized = 1;
    v5 = (float)ScaleFactorForPart / 100.0;
    CTileRearrangeBehavior::s_nAutoZoomRegionHeight = (int)(float)((float)(int)CLauncherSettings::GetInteger<long>(
                                                                                 v6,
                                                                                 L"Tile_AutoZoomRegionHeight",
                                                                                 50LL)
                                                                 * v5);
    CTileRearrangeBehavior::s_nAutoZoomRegionHeightToleranceAccidental = (int)(float)((float)(int)CLauncherSettings::GetInteger<long>(
                                                                                                    v7,
                                                                                                    L"Tile_AutoZoomRegionHeightToleranceAccidental",
                                                                                                    5LL)
                                                                                    * v5);
    CTileRearrangeBehavior::s_flAutoZoomEnterDelay = (float)(int)CLauncherSettings::GetInteger<long>(
                                                                   v8,
                                                                   L"Tile_AutoZoomEnterDelay",
                                                                   200LL)
                                                   / 1000.0;
    CTileRearrangeBehavior::s_flAutoZoomEnterDelayAccidental = (float)(int)CLauncherSettings::GetInteger<long>(
                                                                             v9,
                                                                             L"Tile_AutoZoomEnterDelayAccidental",
                                                                             600LL)
                                                             / 1000.0;
    CTileRearrangeBehavior::s_flAutoZoomLeaveDelay = (float)(int)CLauncherSettings::GetInteger<long>(
                                                                   v10,
                                                                   L"Tile_AutoZoomLeaveDelay",
                                                                   250LL)
                                                   / 1000.0;
    CTileRearrangeBehavior::s_flAutoZoomDisplacementCheckpointInterval = (float)(int)CLauncherSettings::GetInteger<long>(
                                                                                       v11,
                                                                                       L"Tile_AutoZoomDisplacementCheckpointInterval",
                                                                                       30LL)
                                                                       / 1000.0;
    CTileRearrangeBehavior::s_nAutoZoomEnterMaxDisplacement = (int)(float)((float)(int)CLauncherSettings::GetInteger<long>(
                                                                                         v12,
                                                                                         L"Tile_AutoZoomEnterMaxDisplacement",
                                                                                         1LL)
                                                                         * v5);
    CTileRearrangeBehavior::s_nAutoZoomLeaveMaxDisplacement = (int)(float)((float)(int)CLauncherSettings::GetInteger<long>(
                                                                                         v13,
                                                                                         L"Tile_AutoZoomLeaveMaxDisplacement",
                                                                                         1LL)
                                                                         * v5);
    CTileRearrangeBehavior::s_nReflowMinimumDistanceFromTouchRearrangeStart = (int)(float)((float)(int)CLauncherSettings::GetInteger<long>(v14, L"Tile_ReflowMinimumDistanceFromTouchRearrangeStart", 20LL)
                                                                                         * v5);
    CTileRearrangeBehavior::s_nReflowMinimumDistanceFromTouchRearrangeStartMaximumDelay = (int)(float)((float)(int)CLauncherSettings::GetInteger<long>(v15, L"Tile_ReflowMinimumDistanceFromTouchRearrangeStartMaximumDelay", 150LL) * v5);
  }
  result = this;
  *((_BYTE *)this + 126) = 1;
  return result;
}
