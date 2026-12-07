/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(RTL_SRWLOCK *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  if ( dword_1804E0E58 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804E0E58);
    if ( dword_1804E0E58 == -1 )
    {
      xmmword_1804DF090 = (__int128)IID_IApplicationPositionPersistence;
      xmmword_1804DF070 = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      xmmword_1804DF0B0 = (__int128)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      xmmword_1804DF080 = 0LL;
      xmmword_1804DF0A0 = 0LL;
      xmmword_1804DF0C0 = 0LL;
      Init_thread_footer(&dword_1804E0E58);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)&this[9],
           (__int64)&xmmword_1804DF070,
           3uLL);
}
