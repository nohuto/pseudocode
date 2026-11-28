/*
 * XREFs of ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180096CF0
 * Callers:
 *     ?Release@CHostExperienceManager@@W7EAAKXZ @ 0x1801E25F0 (-Release@CHostExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WBA@EAAKXZ @ 0x1801E2600 (-Release@CHostExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WBI@EAAKXZ @ 0x1801E2610 (-Release@CHostExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WCA@EAAKXZ @ 0x1801E2620 (-Release@CHostExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CHostExperienceManager@@WCI@EAAKXZ @ 0x1801E2630 (-Release@CHostExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CHostExperienceManager::Release(CHostExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
