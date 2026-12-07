/*
 * XREFs of ??_G?$heap_implements@UXamlExplorerHostChildWindow@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$GamingPostureSystemDialog_base@UGamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@$$V@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void *__fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog_base<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog,>::~GamingPostureSystemDialog_base<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog,>((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
