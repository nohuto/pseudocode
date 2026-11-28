/*
 * XREFs of ?Stop@CSkyDriveNetworkStatesSSO@@UEAAJXZ @ 0x1801325C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1800A80C8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     SHChangeNotifyDeregister @ 0x1800C2D80 (SHChangeNotifyDeregister.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Stop(CSkyDriveNetworkStatesSSO *this)
{
  __int64 v1; // rdi
  const void *v3; // rcx
  void *v4; // rcx
  ULONG v5; // ecx
  HWND v6; // rcx

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 8));
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 8);
  }
  if ( *((_QWORD *)this + 6) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 5) + 104LL))(
      *((_QWORD *)this + 5),
      *((_QWORD *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 5);
  }
  v3 = (const void *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    UnmapViewOfFile(v3);
    *((_QWORD *)this + 10) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 12);
  if ( v4 )
  {
    UnregisterPowerSettingNotification(v4);
    *((_QWORD *)this + 12) = 0LL;
  }
  v5 = *((_DWORD *)this + 14);
  if ( v5 )
  {
    SHChangeNotifyDeregister(v5);
    *((_DWORD *)this + 14) = 0;
  }
  v6 = (HWND)*((_QWORD *)this + 4);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)this + 4) = 0LL;
  }
  SafeCloseHandle((void **)this + 9);
  return 0LL;
}
