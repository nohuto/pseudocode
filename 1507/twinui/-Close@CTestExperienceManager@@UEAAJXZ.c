/*
 * XREFs of ?Close@CTestExperienceManager@@UEAAJXZ @ 0x180108800
 * Callers:
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801081C0 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTestExperienceManager::Close(CEdgeUiInput **this, volatile int *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 28, a2);
  return 0LL;
}
