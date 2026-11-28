/*
 * XREFs of ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800F1800
 * Callers:
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18022091C (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1802213AC (-GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VCompositionDevice@@@std.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??$make_shared@VCompositionDevice@@AEAU_LUID@@@std@@YA?AV?$shared_ptr@VCompositionDevice@@@0@AEAU_LUID@@@Z @ 0x1800F177C (--$make_shared@VCompositionDevice@@AEAU_LUID@@@std@@YA-AV-$shared_ptr@VCompositionDevice@@@0@AEA.c)
 *     ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z @ 0x1800F1AF8 (-Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x180512800 (-_AddNewDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z.c)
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
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v10 = a2;
  std::make_shared<CompositionDevice,_LUID &>(&v12, &v10);
  v5 = *(_QWORD *)(a1 + 72);
  v10 = *(struct _LUID *)(a1 + 16);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v10);
  v6 = CompositionDevice::Initialize(v12, &v10, v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = (__int64 *)Composition::_AddNewDevice(a1, &v10, &v12);
    std::shared_ptr<Composition>::operator=(a3, v9);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x189,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v6);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    return v7;
  }
}
