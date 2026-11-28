/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_8763025f70fdb02602b74632fdd14dda_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180488FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8763025f70fdb02602b74632fdd14dda_>::Run(
        __int64 a1)
{
  __int64 v1; // rdi
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = a1 + 16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  if ( (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)v1, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v3, 0) >= 0 )
    (*(void (__fastcall **)(_QWORD, void *))(**(_QWORD **)(v1 + 8) + 48LL))(*(_QWORD *)(v1 + 8), v3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
}
