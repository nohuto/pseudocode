/*
 * XREFs of ??$make_unique_nothrow@VCCortanaWNFService@Cortana@TwinUI@@$$V@wil@@YA?AV?$unique_ptr@VCCortanaWNFService@Cortana@TwinUI@@U?$default_delete@VCCortanaWNFService@Cortana@TwinUI@@@wistd@@@wistd@@XZ
 * Callers:
 *     ?RuntimeClassInitialize@CortanaDesktopExperienceView@@QEAAJPEAUIServiceProvider@@PEAVICortanaExperienceManagerNotification@Cortana@TwinUI@@@Z
 *     ?RuntimeClassInitialize@SearchAppDesktopExperienceView@@QEAAJPEAUIServiceProvider@@PEAVISearchAppExperienceManagerNotification@Cortana@TwinUI@@@Z
 * Callees:
 *     ??0CCortanaWNFService@Cortana@TwinUI@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
TwinUI::Cortana::CCortanaWNFService **__fastcall wil::make_unique_nothrow<TwinUI::Cortana::CCortanaWNFService,>(
        TwinUI::Cortana::CCortanaWNFService **a1)
{
  TwinUI::Cortana::CCortanaWNFService *v2; // rbx
  TwinUI::Cortana::CCortanaWNFService *v3; // rax

  v2 = 0LL;
  v3 = (TwinUI::Cortana::CCortanaWNFService *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = TwinUI::Cortana::CCortanaWNFService::CCortanaWNFService(v3);
  }
  *a1 = v2;
  return a1;
}
