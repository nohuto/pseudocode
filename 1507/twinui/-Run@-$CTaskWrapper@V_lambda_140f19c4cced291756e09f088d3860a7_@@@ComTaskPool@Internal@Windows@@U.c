/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_140f19c4cced291756e09f088d3860a7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180445DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_140f19c4cced291756e09f088d3860a7_>::Run(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rsi
  volatile int *v3; // rdx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = a1 + 16;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((char **)&v5, a2);
  if ( (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)v2, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &v5, 0) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, *(unsigned int *)(v2 + 8));
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((char **)&v5, v3);
}
