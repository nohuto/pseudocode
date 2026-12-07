/*
 * XREFs of ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 * Callers:
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 * Callees:
 *     ??$make_shared@VCompositionDevice@@AEAU_LUID@@@std@@YA?AV?$shared_ptr@VCompositionDevice@@@0@AEAU_LUID@@@Z
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Composition::_CreateNewDevice(__int64 a1, struct _LUID a2, _QWORD *a3)
{
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 *v9; // rax
  struct _LUID v10; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-28h]
  __int64 **v12; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v10 = a2;
  std::make_shared<CompositionDevice,_LUID &>(&v12, &v10);
  v5 = *(_QWORD *)(a1 + 72);
  v10 = *(struct _LUID *)(a1 + 16);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v10);
  v6 = CompositionDevice::Initialize(
         (__int64)v12,
         (winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10,
         v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = (__int64 *)Composition::_AddNewDevice(a1, (__int64)&v10, &v12);
    std::shared_ptr<Composition>::operator=(a3, v9);
    if ( v11 )
    {
      std::_Ref_count_base::_Decref(v11);
    }
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      393LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v6);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    return v7;
  }
}
