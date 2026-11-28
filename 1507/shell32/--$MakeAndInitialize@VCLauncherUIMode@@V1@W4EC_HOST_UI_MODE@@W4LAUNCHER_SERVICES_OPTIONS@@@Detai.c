/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18027288C
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x180272934 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OP_ea_180272934.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x18007DF98 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800AC644 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
        _QWORD *a1,
        int *a2,
        int *a3)
{
  unsigned int v3; // esi
  CLauncherUIMode *v7; // rax
  CLauncherUIMode *v8; // rax
  int v9; // ecx
  int v10; // eax
  _DWORD *v11; // rbx
  _DWORD *v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v13 = 0LL;
  v7 = (CLauncherUIMode *)operator new((DirectUI *)0xA8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CLauncherUIMode::CLauncherUIMode(v7);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&v13, (__int64)v8);
    v9 = *a3;
    v10 = *a2;
    v11 = v13;
    v13[30] = v9;
    v11[31] = v10;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 8LL))(v11);
    *a1 = v11;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  return v3;
}
