/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059B400
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z @ 0x18059C86C (-s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f66bb4f3a2f8c4228883ab2976e8a674_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 16;
  CPinToStartScreen::s_CreateAndPinItemImpl(
    *(const unsigned __int16 **)(a1 + 40),
    (struct CMarshaledInterface *)(a1 + 16),
    (struct CMarshaledInterface *)(a1 + 24),
    *(_BYTE *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(v1 + 24));
}
