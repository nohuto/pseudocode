/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EA010
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_da8b99480601d6d6c638918b8b26d660_::operator() @ 0x1803E8830 (_lambda_da8b99480601d6d6c638918b8b26d660_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7907d8d14d6102bebd5dbffc0e88cda5_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  void *v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 48)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4),
        (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)(v1 + 32), &GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545, &v4, 0) >= 0) )
  {
    lambda_da8b99480601d6d6c638918b8b26d660_::operator()(v1, (__int64)v4);
  }
  v2 = *(void **)(v1 + 40);
  if ( v2 )
    SetEvent(v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
