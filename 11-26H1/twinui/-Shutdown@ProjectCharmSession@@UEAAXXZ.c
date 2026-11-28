/*
 * XREFs of ?Shutdown@ProjectCharmSession@@UEAAXXZ @ 0x180301A70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x180301B34 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ProjectCharmSession::Shutdown(ProjectCharmSession *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
  }
  ProjectCharmSession::ShutdownDeviceUninstaller(this);
  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  }
  v3 = *((_QWORD *)this + 15);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 16) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
      *((_QWORD *)this + 16) = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 32LL))(*((_QWORD *)this + 15));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 15);
  }
}
