/*
 * XREFs of ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x180301E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x1802FDBAC (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x1802FFFE0 (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ProjectCharmSession::Startup(ProjectCharmSession *this, unsigned __int8 a2)
{
  int DevicesCharmProjectionManagerInstance; // ebx
  _QWORD *v5; // rsi
  ProjectCharmSession *v7; // [rsp+30h] [rbp+8h] BYREF

  DevicesCharmProjectionManagerInstance = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, a2);
  }
  *((_BYTE *)this + 112) = a2;
  v5 = (_QWORD *)((char *)this + 120);
  if ( !*((_QWORD *)this + 15)
    && ((Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 15),
         DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance((struct IDevicesCharmProjectionManager **)this + 15),
         DevicesCharmProjectionManagerInstance < 0)
     || (DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 24LL))(*v5),
         DevicesCharmProjectionManagerInstance < 0)
     || (DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v5 + 40LL))(
                                                   *v5,
                                                   ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                                                   (char *)this + 128),
         DevicesCharmProjectionManagerInstance < 0))
    || !*((_QWORD *)this + 17)
    && (v7 = this,
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17),
        DevicesCharmProjectionManagerInstance = Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession *>(
                                                  (_QWORD *)this + 17,
                                                  (__int64 *)&v7),
        DevicesCharmProjectionManagerInstance < 0) )
  {
    (*(void (__fastcall **)(ProjectCharmSession *))(*(_QWORD *)this + 32LL))(this);
  }
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
