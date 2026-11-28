/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_64ca60eec5c618d677e642cf8acc788d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801DFC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISwitchToAppCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801DF9DC (--$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_64ca60eec5c618d677e642cf8acc788d_>::Run(
        __int64 a1)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( (int)CMarshaledInterface::UnmarshalAndRelease<ISwitchToAppCallback>((LPSTREAM **)(a1 + 16), &v2) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 32LL))(v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
}
