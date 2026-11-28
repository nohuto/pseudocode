/*
 * XREFs of ?_UpdateShellHostWindowBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x18028004C
 * Callers:
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18027CF00 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800317F0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??1?$com_ptr_t@UIAudioFlyoutController@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18027E694 (--1-$com_ptr_t@UIAudioFlyoutController@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenCXHExperienceManagerBase::_UpdateShellHostWindowBand(
        FullscreenCXHExperienceManagerBase *this,
        HWND a2)
{
  IUnknown **v4; // rax
  unsigned int v5; // ebx
  void *v6; // rbx
  void (__fastcall *v7)(void *, _QWORD, HWND, _QWORD); // rdi
  unsigned int v8; // eax
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 41) )
  {
    ppvOut = 0LL;
    v4 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this, &v11);
    v5 = (unsigned int)IUnknown_QueryService(
                         *v4,
                         &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
                         &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
                         &ppvOut) >> 31;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
    if ( (unsigned __int8)v5 != 1 )
    {
      v6 = ppvOut;
      v7 = *(void (__fastcall **)(void *, _QWORD, HWND, _QWORD))(*(_QWORD *)ppvOut + 32LL);
      v8 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
      v7(v6, *((_QWORD *)this + 41), a2, v8);
    }
    wil::com_ptr_t<IAudioFlyoutController,wil::err_returncode_policy>::~com_ptr_t<IAudioFlyoutController,wil::err_returncode_policy>((__int64 *)&ppvOut);
  }
  return 0LL;
}
