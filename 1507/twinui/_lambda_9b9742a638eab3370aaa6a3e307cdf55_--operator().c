/*
 * XREFs of _lambda_9b9742a638eab3370aaa6a3e307cdf55_::operator() @ 0x18000A888
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_9b9742a638eab3370aaa6a3e307cdf55_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9b9742a638eab3370aaa6a3e307cdf55_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x18000A87C (--$s_EnumAdaptor@V_lambda_9b9742a638eab3370aaa6a3e307cdf55_@@@-$CSimpleHashTable@KURawInputRegis.c)
 * Callees:
 *     ?ObservedKeyDown@CEdgeUiInput@@UEAAJI@Z @ 0x180008740 (-ObservedKeyDown@CEdgeUiInput@@UEAAJI@Z.c)
 *     ??$As@UIImmersiveRawInputKeyboardNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputKeyboardNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180009E88 (--$As@UIImmersiveRawInputKeyboardNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_9b9742a638eab3370aaa6a3e307cdf55_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(CEdgeUiInput *, unsigned int); // rsi
  CEdgeUiInput *v6; // [rsp+40h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 2) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputKeyboardNotification>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a3 + 8),
                (__int64)&v6) >= 0 )
    {
      v4 = *(__int64 (__fastcall **)(CEdgeUiInput *, unsigned int))(*(_QWORD *)v6 + 24LL);
      if ( v4 == CEdgeUiInput::ObservedKeyDown )
        CEdgeUiInput::ObservedKeyDown(v6, ***(unsigned __int16 ***)(a1 + 8));
      else
        v4(v6, ***(unsigned __int16 ***)(a1 + 8));
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  }
  return 1LL;
}
