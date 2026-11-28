/*
 * XREFs of ?SetSite@CViewFramework@@UEAAJPEAUIUnknown@@@Z @ 0x18027B340
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?_Initialize@CViewFramework@@AEAAJXZ @ 0x18027C354 (-_Initialize@CViewFramework@@AEAAJXZ.c)
 *     ?_Shutdown@CViewFramework@@AEAAXXZ @ 0x18027C4EC (-_Shutdown@CViewFramework@@AEAAXXZ.c)
 */

__int64 __fastcall CViewFramework::SetSite(CHostExperienceManager **this, struct IUnknown *a2)
{
  CViewFramework *v4; // rcx
  __int64 v5; // r9
  int v7; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 1, (CHostExperienceManager *)a2);
  v4 = (CViewFramework *)(this - 1);
  if ( a2 )
  {
    v7 = CViewFramework::_Initialize(v4);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&v7,
      L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
      (const unsigned __int16 *)0x357,
      v5);
  }
  else
  {
    CViewFramework::_Shutdown(v4);
  }
  return 0LL;
}
