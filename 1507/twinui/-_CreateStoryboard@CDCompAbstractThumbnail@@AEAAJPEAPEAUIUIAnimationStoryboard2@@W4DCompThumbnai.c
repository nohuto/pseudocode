/*
 * XREFs of ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18008DDA4
 * Callers:
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800901E0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800904A0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x180247040 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180247140 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180247480 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180248788 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UEAA?AU_GUID@@XZ @ 0x180061980 (-GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UEAA-AU_GUID@@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A1ED0 (-Release@-$RuntimeClass@U-$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_CreateStoryboard(__int64 a1, _QWORD *a2, int a3, __int64 a4)
{
  __int64 v5; // rdi
  int v9; // esi
  struct _GUID *(__fastcall *v10)(struct _GUID *, struct _GUID *__return_ptr); // rdi
  struct _GUID *AnimationTelemetryGuid; // rax
  struct _GUID *v12; // r14
  _DWORD *v13; // rax
  _DWORD *v14; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v15; // rsi
  struct _GUID v16; // xmm0
  void (__fastcall *v17)(_DWORD *); // rbx
  __int64 v18; // rdi
  _QWORD v20[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v21; // [rsp+30h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 464);
  v20[0] = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 48LL))(v5, v20);
  if ( v9 < 0 )
    goto LABEL_19;
  v10 = *(struct _GUID *(__fastcall **)(struct _GUID *, struct _GUID *__return_ptr))(**(_QWORD **)(a1 + 440) + 104LL);
  if ( v10 == CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid )
    AnimationTelemetryGuid = CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid(
                               *(struct _GUID **)(a1 + 440),
                               &v21);
  else
    AnimationTelemetryGuid = v10(*(struct _GUID **)(a1 + 440), &v21);
  v20[1] = 0LL;
  v12 = AnimationTelemetryGuid;
  v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( !v13 )
  {
    v9 = -2147024882;
LABEL_19:
    v18 = v20[0];
    goto LABEL_16;
  }
  v15 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v13 = &Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
  *(_QWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v13[3] = 1;
  if ( v15 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL))(v15);
  *(_QWORD *)v14 = &CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
  v16 = *v12;
  v14[8] = a3;
  *((_BYTE *)v14 + 36) = 0;
  *((struct _GUID *)v14 + 1) = v16;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))(*(_QWORD *)v20[0] + 128LL))(v20[0], v14, 0LL);
  v17 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v14 + 16LL);
  if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
  else
    v17(v14);
  if ( v9 < 0 )
    goto LABEL_19;
  if ( a4 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v20[0] + 160LL))(v20[0], a4, 0LL, 0LL);
  if ( v9 < 0 )
    goto LABEL_19;
  v18 = v20[0];
  if ( v20[0] )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20[0] + 8LL))(v20[0]);
    v18 = v20[0];
  }
  *a2 = v18;
  v9 = 0;
LABEL_16:
  if ( v18 )
  {
    v20[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v9;
}
