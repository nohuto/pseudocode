/*
 * XREFs of _lambda_99b4b2013e46756a71150762bed8e206_::operator() @ 0x18009F5D4
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18009F590 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskSchedul.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x18009F920 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@UEAAXPEAU.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1D24 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_99b4b2013e46756a71150762bed8e206_::operator()(LPSTREAM **this)
{
  void (__fastcall *v2)(void *, void *); // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  if ( (int)CMarshaledInterface::_Unmarshal(this, &GUID_0d1b8579_c52e_4207_89b3_9726ce949410, &v5, 0) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&v4);
    if ( (int)CMarshaledInterface::_Unmarshal(this + 1, &GUID_537b455d_1240_433b_82af_10929138b8be, &v4, 0) >= 0 )
    {
      v2 = *(void (__fastcall **)(void *, void *))(*(_QWORD *)v5 + 24LL);
      if ( (char *)v2 == (char *)CMultitaskingViewTaskCallback<_lambda_ab722a24dce5557c3c64f35ffbb51738_>::RunTask )
        CMultitaskingViewTaskCallback<_lambda_ab722a24dce5557c3c64f35ffbb51738_>::RunTask(v5, v4);
      else
        v2(v5, v4);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&v4);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
}
