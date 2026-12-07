/*
 * XREFs of ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

struct HostAppEnvironment *HostAppEnvironment::GetInstance(void)
{
  __int64 v0; // rax

  if ( __TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                               + (unsigned int)tls_index)
                                                                             + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    if ( __TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA == -1 )
    {
      `HostAppEnvironment::GetInstance'::`2'::instance = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      qword_1804E0B78 = 0LL;
      qword_1804E0B88 = 0LL;
      v0 = 2LL;
      do
      {
        qword_1804E0B80 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        --v0;
      }
      while ( v0 );
      word_1804E0B93 = 0;
      word_1804E0B96 = 0;
      qword_1804E0B98 = 0LL;
      word_1804E0B91 = 0;
      byte_1804E0B90 = 0;
      atexit(`HostAppEnvironment::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    }
  }
  return (struct HostAppEnvironment *)&`HostAppEnvironment::GetInstance'::`2'::instance;
}
