/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_6db484f372502f0b16464aa710b14814_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EEF20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_effe55b5da38c76ba00e8a8fecbabe17_::operator() @ 0x1803EE0AC (_lambda_effe55b5da38c76ba00e8a8fecbabe17_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6db484f372502f0b16464aa710b14814_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  void *v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 48)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4),
        (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)(v1 + 32), &GUID_b163dbc1_1b51_4c89_a591_0fd40b3c57c9, &v4, 0) >= 0) )
  {
    lambda_effe55b5da38c76ba00e8a8fecbabe17_::operator()(v1, (__int64)v4);
  }
  v2 = *(void **)(v1 + 40);
  if ( v2 )
    SetEvent(v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
