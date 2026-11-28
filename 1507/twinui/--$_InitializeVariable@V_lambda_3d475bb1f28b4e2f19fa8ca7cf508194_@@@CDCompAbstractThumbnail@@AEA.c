/*
 * XREFs of ??$_InitializeVariable@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@Z @ 0x180243C8C
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x180246910 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_1f424017ebbb9a281eff59e90a72b1a2_@@@CDCompAbstractThumbnail@@QEAAJXZ @ 0x1801BB018 (-RuntimeClassInitialize@-$CVariableCurveChangeHandler@V_lambda_1f424017ebbb9a281eff59e90a72b1a2_.c)
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@AEAH@Z @ 0x18024354C (--$Make@V-$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstra.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable<_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 *a6)
{
  _QWORD *v6; // r14
  int v9; // esi
  __int64 v10; // rbx
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v6 = a5;
  v12 = 2;
  if ( a5 )
    *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 464) + 24LL))(
         *(_QWORD *)(a1 + 464),
         a2,
         2LL,
         a4);
  if ( v9 >= 0 )
  {
    a5 = *(_QWORD **)(a1 + 456);
    v14 = *(_QWORD *)(a1 + 440);
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_ &,int &>(
      v13,
      &v14,
      &a5,
      (int)a6,
      &v12);
    v10 = v13[0];
    if ( v13[0] )
    {
      v9 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_1f424017ebbb9a281eff59e90a72b1a2_>::RuntimeClassInitialize(v13[0]);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v10);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *a4);
          if ( v9 >= 0 )
          {
            if ( v6 )
              v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
                     v10,
                     &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                     v6);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a6);
  return (unsigned int)v9;
}
