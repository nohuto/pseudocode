/*
 * XREFs of ??R?$default_delete@VProtocolLauncher@Utils@@@std@@QEBAXPEAVProtocolLauncher@Utils@@@Z
 * Callers:
 *     ??1?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@QEAA@XZ
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 * Callees:
 *     ??1ProtocolLauncher@Utils@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<Utils::ProtocolLauncher>::operator()(__int64 a1, Utils::ProtocolLauncher *a2)
{
  if ( a2 )
  {
    Utils::ProtocolLauncher::~ProtocolLauncher(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x30);
  }
}
