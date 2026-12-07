/*
 * XREFs of ??1?$unique_ptr@VICortanaWNFService@Cortana@TwinUI@@U?$default_delete@VICortanaWNFService@Cortana@TwinUI@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CortanaDesktopExperienceView::RuntimeClassInitialize_::_1_::dtor$0
 *     _CortanaDesktopExperienceView::RuntimeClassInitialize_::_1_::dtor$1
 *     _SearchAppDesktopExperienceView::RuntimeClassInitialize_::_1_::dtor$0
 * Callees:
 *     ??R?$default_delete@VICortanaWNFService@Cortana@TwinUI@@@wistd@@QEBAXPEAVICortanaWNFService@Cortana@TwinUI@@@Z
 */

__int64 __fastcall wistd::unique_ptr<TwinUI::Cortana::ICortanaWNFService,wistd::default_delete<TwinUI::Cortana::ICortanaWNFService>>::~unique_ptr<TwinUI::Cortana::ICortanaWNFService,wistd::default_delete<TwinUI::Cortana::ICortanaWNFService>>(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return wistd::default_delete<TwinUI::Cortana::ICortanaWNFService>::operator()((__int64)a1, v1);
  }
  return result;
}
