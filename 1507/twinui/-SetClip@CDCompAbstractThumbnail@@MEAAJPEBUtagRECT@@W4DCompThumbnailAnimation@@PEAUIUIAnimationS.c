/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800904A0
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x18009BE64 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18008DDA4 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18008DF7C (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18008E0C0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x180092D20 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 *     ?GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAPEAUTA_TRANSFORM@@PEAPEAUTA_TIMINGFUNCTION@@@Z @ 0x180092D50 (-GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180092FD0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?GetOffsets@?$CVariableCurveChangeHandler@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@UEAAJPEAMH@Z @ 0x1800A0A60 (-GetOffsets@-$CVariableCurveChangeHandler@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbs.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801BA680 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_1801BA680.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x180248DF8 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetClip(__int64 a1, unsigned int *a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v4; // r14
  void (__fastcall *v8)(__int64); // rbx
  struct IUIAnimationStoryboard2 *v9; // rbx
  int v10; // esi
  __int64 (__fastcall *v11)(_QWORD, float *, __int64); // rdi
  int Offsets; // eax
  int v13; // eax
  struct IUIAnimationStoryboard2 *v14; // rbx
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  int v17; // edi
  __m128i v18; // xmm2
  int v19; // esi
  struct IUIAnimationVariable2 *v20; // rax
  __m128i v21; // xmm1
  __int64 v22; // r12
  int AnimationData; // eax
  CSwitchThumbnailDeviceManager *v24; // rdi
  double (__fastcall *v25)(CSwitchThumbnailDeviceManager *__hidden); // rsi
  __int64 v26; // rdx
  __int64 (__fastcall *v27)(CDCompAbstractThumbnail *); // rdi
  int v29; // eax
  signed __int64 v30; // r12
  __int64 i; // rdx
  struct IUIAnimationStoryboard2 *v32; // [rsp+58h] [rbp-79h] BYREF
  __int64 v33; // [rsp+60h] [rbp-71h] BYREF
  __int64 (__fastcall *v34)(__int64, _QWORD, _QWORD, __int64 *, struct IUIAnimationStoryboard2 **); // [rsp+68h] [rbp-69h]
  CDCompAbstractThumbnail *v35; // [rsp+70h] [rbp-61h]
  CSwitchThumbnailFactory *v36[2]; // [rsp+78h] [rbp-59h] BYREF
  float v37[4]; // [rsp+88h] [rbp-49h] BYREF
  struct IUIAnimationVariable2 *v38[2]; // [rsp+98h] [rbp-39h] BYREF
  double v39[4]; // [rsp+A8h] [rbp-29h] BYREF

  v4 = (CDCompAbstractThumbnail *)(a1 - 16);
  v33 = a4;
  v35 = (CDCompAbstractThumbnail *)(a1 - 16);
  if ( a1 != 16 )
  {
    v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a1 - 16);
    else
      v8(a1 - 16);
  }
  v9 = (struct IUIAnimationStoryboard2 *)*((_QWORD *)v4 + 55);
  v32 = v9;
  if ( v9 )
    ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v9->lpVtbl->AddRef)(v9);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v36, (__int64 *)&v32, &GUID_NULL, 0LL);
  if ( v9 )
    ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v9->lpVtbl->Release)(v9);
  v10 = 0;
  if ( !a2 )
  {
    if ( !*(_QWORD *)(a1 + 152) )
      goto LABEL_25;
    v29 = CDCompAbstractThumbnail::_RemoveClip(v4);
LABEL_38:
    v10 = v29;
    goto LABEL_25;
  }
  if ( !*(_QWORD *)(a1 + 152) )
  {
    a3 = 0;
    v10 = CDCompAbstractThumbnail::_InitializeClip(v4);
    if ( v10 < 0 )
      goto LABEL_25;
  }
  if ( a3 == 5 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 496) + 120LL))(
            *(_QWORD *)(a1 + 496),
            v37,
            4LL);
    if ( v10 < 0 )
      goto LABEL_25;
    v30 = (char *)a2 - (char *)v37;
    for ( i = 0LL; i < 4; ++i )
      *(float *)((char *)v38 + i * 4) = (float)(*(_DWORD *)((char *)&v37[i] + v30) - LODWORD(v37[i]));
    v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUIAnimationVariable2 **, __int64))(**(_QWORD **)(a1 + 104)
                                                                                              + 24LL))(
            *(_QWORD *)(a1 + 104),
            *(_QWORD *)(a1 + 496),
            v38,
            4LL);
    goto LABEL_38;
  }
  v11 = *(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 104) + 32LL);
  if ( (char *)v11 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_577d3f7a8d1abda85a7d781b2f3c5151_>::GetOffsets )
    Offsets = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_577d3f7a8d1abda85a7d781b2f3c5151_>::GetOffsets(
                *(_QWORD *)(a1 + 104),
                v37,
                4LL);
  else
    Offsets = v11(*(_QWORD *)(a1 + 104), v37, 4LL);
  v10 = Offsets;
  if ( Offsets >= 0 )
  {
    v32 = 0LL;
    v13 = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v4, &v32, a3, v33);
    v14 = v32;
    v10 = v13;
    if ( v13 >= 0 )
    {
      v15 = _mm_cvtsi32_si128(*a2);
      v16 = _mm_cvtsi32_si128(a2[1]);
      v17 = 0;
      v18 = _mm_cvtsi32_si128(a2[2]);
      v19 = 0;
      v20 = *(struct IUIAnimationVariable2 **)(a1 + 496);
      v33 = 0LL;
      v32 = 0LL;
      v38[0] = v20;
      v39[0] = (float)(_mm_cvtepi32_ps(v15).m128_f32[0] - v37[0]);
      *(double *)v15.m128i_i64 = (float)(_mm_cvtepi32_ps(v16).m128_f32[0] - v37[1]);
      v21 = _mm_cvtsi32_si128(a2[3]);
      v22 = *((_QWORD *)v4 + 55);
      v39[1] = *(double *)v15.m128i_i64;
      v39[2] = (float)(_mm_cvtepi32_ps(v18).m128_f32[0] - v37[2]);
      v39[3] = (float)(_mm_cvtepi32_ps(v21).m128_f32[0] - v37[3]);
      v34 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *, struct IUIAnimationStoryboard2 **))(*(_QWORD *)v22 + 64LL);
      if ( (char *)v34 == (char *)CSwitchThumbnailDeviceManager::GetAnimationData )
        AnimationData = CSwitchThumbnailDeviceManager::GetAnimationData(v22, a3, 0LL, &v33, &v32);
      else
        AnimationData = v34(v22, a3, 0LL, &v33, &v32);
      if ( AnimationData >= 0 )
      {
        v17 = *(_DWORD *)(v33 + 8);
        v19 = *(_DWORD *)(v33 + 12);
      }
      v10 = CDCompAbstractThumbnail::_AddTransition(
              v4,
              v17,
              v19,
              (struct TA_TIMINGFUNCTION *)v32,
              v14,
              v38[0],
              v39,
              4u,
              0);
      if ( v10 >= 0 )
      {
        v24 = *(CSwitchThumbnailDeviceManager **)(a1 + 424);
        v25 = *(double (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden))(*(_QWORD *)v24 + 56LL);
        if ( v25 == CSwitchThumbnailDeviceManager::GetAnimationTime )
          CSwitchThumbnailDeviceManager::GetAnimationTime(v24);
        else
          v25(*(CSwitchThumbnailDeviceManager **)(a1 + 424));
        v10 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))v14->lpVtbl->Schedule)(
                v14,
                v26,
                0LL);
      }
    }
    if ( v14 )
      ((void (__fastcall *)(struct IUIAnimationStoryboard2 *))v14->lpVtbl->Release)(v14);
  }
LABEL_25:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v36);
  if ( v35 )
  {
    v27 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v35 + 16LL);
    if ( v27 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v35);
    else
      v27(v35);
  }
  return (unsigned int)v10;
}
