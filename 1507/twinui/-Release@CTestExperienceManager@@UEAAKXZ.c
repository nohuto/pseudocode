/*
 * XREFs of ?Release@CTestExperienceManager@@UEAAKXZ @ 0x18004D600
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18006ABD0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?Release@CTestExperienceManager@@W7EAAKXZ @ 0x180150E40 (-Release@CTestExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CTestExperienceManager@@WBA@EAAKXZ @ 0x180150E50 (-Release@CTestExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CTestExperienceManager@@WBI@EAAKXZ @ 0x180150E60 (-Release@CTestExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTestExperienceManager::Release(CTestExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITestExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}
