/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( dword_1804E1358 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804E1358);
    if ( dword_1804E1358 == -1 )
    {
      xmmword_1804DFC90 = IID_ISyncIAMEventHandler;
      xmmword_1804DFCA0 = 0LL;
      xmmword_1804DFCC0 = 0LL;
      xmmword_1804DFCB0 = (__int128)IID_IActiveZBandNotificationForMonitorService;
      Init_thread_footer(&dword_1804E1358);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSyncIAMEventHandler *)((char *)this + 24),
           (__int64)&xmmword_1804DFC90,
           2uLL);
}
