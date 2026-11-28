/*
 * XREFs of _lambda_0b9404a74d0d4f76054221ebfc0dfd45_::operator() @ 0x18000A928
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_0b9404a74d0d4f76054221ebfc0dfd45_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0b9404a74d0d4f76054221ebfc0dfd45_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x18000A91C (--$s_EnumAdaptor@V_lambda_0b9404a74d0d4f76054221ebfc0dfd45_@@@-$CSimpleHashTable@KURawInputRegis.c)
 * Callees:
 *     ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1800088C0 (-ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z.c)
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180009EE8 (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_0b9404a74d0d4f76054221ebfc0dfd45_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // esi
  struct tagPOINT v6; // rdi
  __int64 (__fastcall *v7)(__int64, struct tagPOINT); // rbp
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 1) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v9 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>((_QWORD *)(a3 + 8), &v9) >= 0 )
    {
      v4 = *(_QWORD *)(a1 + 8);
      v5 = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 12LL * **(int **)(v4 + 16) + 4);
      v6 = **(struct tagPOINT **)v4;
      v7 = *(__int64 (__fastcall **)(__int64, struct tagPOINT))(*(_QWORD *)v9 + 32LL);
      if ( v7 == CEdgeUiInput::ObservedMouseButtonDown )
        CEdgeUiInput::ObservedMouseButtonDown(v9, v6);
      else
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v7)(v9, v6, v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return 1LL;
}
