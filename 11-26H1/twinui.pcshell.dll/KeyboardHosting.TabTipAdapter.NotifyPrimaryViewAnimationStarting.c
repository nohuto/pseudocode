/*
 * XREFs of ?NotifyPrimaryViewAnimationStarting@TabTipAdapter@KeyboardHosting@@QEAAJAEBUtagRECT@@I@Z
 * Callers:
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?PublishPrimaryViewAnimationStarting@TouchKeyboardExperienceManager2@@EEAAJAEBUtagRECT@@I@Z
 *     ?SendPrimaryViewAnimationStartingEvent@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?GetOcclusionsVectorView@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@AEAV?$ComPtr@U?$IVectorView@PEAVCoreInputViewOcclusion@Core@ViewManagement@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::NotifyPrimaryViewAnimationStarting(
        RTL_SRWLOCK *this,
        const struct tagRECT *a2,
        unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int Ptr; // eax
  int OcclusionsVectorView; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  v3 = a3;
  v12 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    Ptr = KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId(this, 0);
  }
  else
  {
    Ptr = (unsigned int)this[117].Ptr;
  }
  OcclusionsVectorView = KeyboardHosting::TabTipAdapter::GetOcclusionsVectorView((__int64)this, Ptr, &a2->left, &v12);
  v8 = OcclusionsVectorView;
  if ( OcclusionsVectorView >= 0 )
  {
    OcclusionsVectorView = (*(__int64 (__fastcall **)(PVOID, __int64, __int64))(*(_QWORD *)this[6].Ptr + 144LL))(
                             this[6].Ptr,
                             v12,
                             v3);
    v8 = OcclusionsVectorView;
    if ( OcclusionsVectorView >= 0 )
    {
      v8 = 0;
      goto LABEL_10;
    }
    v9 = 2812LL;
  }
  else
  {
    v9 = 2811LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)OcclusionsVectorView);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v8;
}
