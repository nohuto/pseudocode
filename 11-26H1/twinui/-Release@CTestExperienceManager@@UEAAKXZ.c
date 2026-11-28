/*
 * XREFs of ?Release@CTestExperienceManager@@UEAAKXZ @ 0x180105510
 * Callers:
 *     ?Release@CTestExperienceManager@@W7EAAKXZ @ 0x1802089E0 (-Release@CTestExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CTestExperienceManager@@WBA@EAAKXZ @ 0x1802089F0 (-Release@CTestExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CTestExperienceManager@@WBI@EAAKXZ @ 0x180208A00 (-Release@CTestExperienceManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTestExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IUnknown,Microsoft::WRL::FtmBase>::Release(this);
}
