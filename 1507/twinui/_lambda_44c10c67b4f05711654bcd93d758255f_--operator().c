/*
 * XREFs of _lambda_44c10c67b4f05711654bcd93d758255f_::operator() @ 0x18000A9E8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_44c10c67b4f05711654bcd93d758255f_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_44c10c67b4f05711654bcd93d758255f_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x18000A9DC (--$s_EnumAdaptor@V_lambda_44c10c67b4f05711654bcd93d758255f_@@@-$CSimpleHashTable@KURawInputRegis.c)
 * Callees:
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x1800089F0 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180009EE8 (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_44c10c67b4f05711654bcd93d758255f_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  struct tagPOINT **v4; // rsi
  __int64 v5; // rcx
  struct tagPOINT v6; // rdi
  struct tagPOINT v7; // rsi
  unsigned __int16 v8; // bp
  __int64 (__fastcall *v9)(struct tagPOINT *, struct tagPOINT, __int16, struct tagPOINT); // r14
  CEdgeUiInput *v11; // [rsp+50h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 1) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v11 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(
                (_QWORD *)(a3 + 8),
                (__int64 *)&v11) >= 0 )
    {
      v4 = *(struct tagPOINT ***)(a1 + 8);
      v5 = (__int64)*v4[1];
      v6 = *v4[2];
      v7 = **v4;
      v8 = *(_WORD *)(v5 + 24);
      v9 = *(__int64 (__fastcall **)(struct tagPOINT *, struct tagPOINT, __int16, struct tagPOINT))(*(_QWORD *)v11 + 24LL);
      if ( v9 == CEdgeUiInput::ObservedMouseMove )
        CEdgeUiInput::ObservedMouseMove((struct tagPOINT *)v11, v7, v8, v6);
      else
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v9)((struct tagPOINT *)v11, v7, v8, v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return 1LL;
}
