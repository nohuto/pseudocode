/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180257EC0
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180256B10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x18024F5DC (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180250340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorI.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x180256418 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRe.c)
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802564BC (--$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802578D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802578D0.c)
 *     ??0CCrossSlideGestureProvider@@QEAA@XZ @ 0x180258348 (--0CCrossSlideGestureProvider@@QEAA@XZ.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x180258A28 (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  CCrossSlideGestureProvider *v2; // rbx
  void *v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  int result; // eax
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 *v13; // rax
  volatile int *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  CRearrangeBehavior *v17; // rcx
  char v18; // [rsp+30h] [rbp-18h] BYREF
  char v19; // [rsp+38h] [rbp-10h] BYREF
  void *v20; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v3;
  if ( v3 )
  {
    v2 = CCrossSlideGestureProvider::CCrossSlideGestureProvider((CCrossSlideGestureProvider *)v3);
    v20 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v20);
  v5 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = v2;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(
      v5,
      v4);
  v6 = *((_QWORD *)this + 50);
  if ( !v6 )
    return -2147024882;
  *(_DWORD *)(v6 + 336) = 1;
  CCrossSlideGestureProvider::SetDistanceThresholds(*((_QWORD *)this + 50));
  *(_DWORD *)(*((_QWORD *)this + 50) + 332LL) = 3500;
  result = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 50));
  if ( result < 0 )
    return result;
  v8 = Microsoft::WRL::Details::Make<CMouseGestureProvider,>((__int64 *)&v20);
  v9 = 0LL;
  if ( &v18 != (char *)v8 )
  {
    v9 = *v8;
    *v8 = 0LL;
  }
  v10 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = v9;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  v11 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = *((_QWORD *)this + 51);
  if ( !v12 )
    return -2147024882;
  DirectUI::Element::AddBehavior(this, (struct IDuiBehavior *)(v12 + 8));
  v13 = Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>((__int64 *)&v20);
  v14 = 0LL;
  if ( &v19 != (char *)v13 )
  {
    v14 = (volatile int *)*v13;
    *v13 = 0LL;
  }
  v15 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v14;
  if ( v15 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(
      v15,
      v14);
  v16 = (__int64)v20;
  if ( v20 )
  {
    v20 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(
      v16,
      v14);
  }
  v17 = (CRearrangeBehavior *)*((_QWORD *)this + 52);
  if ( !v17 )
    return -2147024882;
  CRearrangeBehavior::AddGestureProvider(
    v17,
    (struct IGestureProvider *)((*((_QWORD *)this + 50) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 50) >> 64)));
  CRearrangeBehavior::AddGestureProvider(*((CRearrangeBehavior **)this + 52), *((struct IGestureProvider **)this + 51));
  return DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 52));
}
