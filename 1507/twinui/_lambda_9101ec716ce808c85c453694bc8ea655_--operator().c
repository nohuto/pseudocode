/*
 * XREFs of _lambda_9101ec716ce808c85c453694bc8ea655_::operator() @ 0x1802B3C9C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_f421181e2bba5a3ccb1d09913a3abbc2_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f421181e2bba5a3ccb1d09913a3abbc2_@@AEBIAEA_N@Z @ 0x1802B3B1C (--$s_EnumAdaptor@V_lambda_f421181e2bba5a3ccb1d09913a3abbc2_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z @ 0x1802B6558 (-_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z.c)
 */

bool __fastcall lambda_9101ec716ce808c85c453694bc8ea655_::operator()(__int64 a1, unsigned int a2)
{
  bool v4; // bl
  struct IShellItem *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  **(_DWORD **)a1 = CTileModel::_GetTileItem(*(CTileModel **)(a1 + 8), a2, &v6, 0LL);
  if ( **(int **)a1 >= 0 )
    **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(***(_QWORD ***)(a1 + 16) + 112LL))(
                        **(_QWORD **)(a1 + 16),
                        v6,
                        0LL);
  v4 = **(_DWORD **)a1 >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v4;
}
