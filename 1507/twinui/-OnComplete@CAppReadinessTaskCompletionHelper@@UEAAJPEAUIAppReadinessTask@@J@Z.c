/*
 * XREFs of ?OnComplete@CAppReadinessTaskCompletionHelper@@UEAAJPEAUIAppReadinessTask@@J@Z @ 0x18057C2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Complete@CAppReadinessTaskCompletionHelper@@AEAAXXZ @ 0x18057C6D8 (-_Complete@CAppReadinessTaskCompletionHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CAppReadinessTaskCompletionHelper::OnComplete(
        CAppReadinessTaskCompletionHelper *this,
        struct IAppReadinessTask *a2)
{
  volatile int *v3; // rdx
  CEdgeUiInput *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5, (volatile int *)a2);
  (**(void (__fastcall ***)(CAppReadinessTaskCompletionHelper *, GUID *, CEdgeUiInput **))this)(
    this,
    &GUID_00000000_0000_0000_c000_000000000046,
    &v5);
  CAppReadinessTaskCompletionHelper::_Complete(this);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5, v3);
  return 0LL;
}
