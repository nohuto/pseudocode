/*
 * XREFs of ??0CRearrangeBehavior@@QEAA@XZ @ 0x18027DF34
 * Callers:
 *     ??$Make@VCGroupRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGroupRearrangeBehavior@@@12@XZ @ 0x1802E4E9C (--$Make@VCGroupRearrangeBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCGroupRearrangeBehavior.c)
 *     ??0CTileRearrangeBehavior@@QEAA@XZ @ 0x180343D64 (--0CTileRearrangeBehavior@@QEAA@XZ.c)
 *     ??0CAppListTileRearrangeBehavior@@QEAA@XZ @ 0x18034D624 (--0CAppListTileRearrangeBehavior@@QEAA@XZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18027DEC4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@.c)
 *     ??$GetInteger@J@CLauncherSettings@@QEBAJPEBGJ@Z @ 0x180599938 (--$GetInteger@J@CLauncherSettings@@QEBAJPEBGJ@Z.c)
 */

CRearrangeBehavior *__fastcall CRearrangeBehavior::CRearrangeBehavior(CRearrangeBehavior *this)
{
  __int64 v2; // rcx
  bool v3; // zf
  float v4; // xmm6_4
  __int64 v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  *((_QWORD *)this + 2) = &CGroupRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = !CRearrangeBehavior::s_fSettingsInitialized;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_WORD *)this + 24) = 0;
  *((_BYTE *)this + 50) = 0;
  *(_QWORD *)((char *)this + 52) = 0LL;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 16777217;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_WORD *)this + 62) = 0;
  *((_BYTE *)this + 126) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_BYTE *)this + 136) = 0;
  if ( v3 )
  {
    CRearrangeBehavior::s_fSettingsInitialized = 1;
    v4 = (float)(int)CLauncherSettings::GetScaleFactorForPart(v2, 0) / 100.0;
    CRearrangeBehavior::s_nAutoScrollRegionWidth = (int)(float)((float)(int)CLauncherSettings::GetInteger<long>(
                                                                              v5,
                                                                              L"Tile_AutoScrollRegionWidth",
                                                                              120LL)
                                                              * v4);
  }
  return this;
}
