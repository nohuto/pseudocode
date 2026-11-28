/*
 * XREFs of ??$_ForEachGridItem@V_lambda_e0f4915942ba35ff1a0e7b459951c6ff_@@@CSwitchItemGrid@@AEAAJAEBV_lambda_e0f4915942ba35ff1a0e7b459951c6ff_@@@Z @ 0x18039481C
 * Callers:
 *     ?SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z @ 0x180395370 (-SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIMultitaskingViewGridElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180394710 (--$As@UIMultitaskingViewGridElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 */

__int64 __fastcall CSwitchItemGrid::_ForEachGridItem<_lambda_e0f4915942ba35ff1a0e7b459951c6ff_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // rbp
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v4 = &v2[*(_QWORD *)(a1 + 16)];
  while ( v2 != v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewGridElement>(v2, &v6);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, *a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    ++v2;
  }
  return 0LL;
}
