/*
 * XREFs of ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x1802CA770
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1802CCFBC (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1802CC3F0 (-_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_CalculateGlomFlags(
        CProjectionManager *this,
        HWND a2,
        struct IImmersiveApplication **a3,
        enum CProjectionManager::GlomFlags *a4)
{
  __int64 v5; // rdi
  int v8; // esi
  __int64 (__fastcall *v9)(__int64, HWND, struct IImmersiveApplication **); // rbx
  int v10; // ebx
  int v12; // [rsp+60h] [rbp+40h] BYREF
  int v13; // [rsp+70h] [rbp+50h] BYREF
  struct IImmersiveApplication *v14; // [rsp+78h] [rbp+58h] BYREF

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 36);
  v14 = 0LL;
  *(_DWORD *)a4 = 0;
  v8 = 0;
  v9 = *(__int64 (__fastcall **)(__int64, HWND, struct IImmersiveApplication **))(*(_QWORD *)v5 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  v10 = v9(v5, a2, &v14);
  if ( v10 >= 0 )
  {
    if ( CProjectionManager::_IsWindowPresentedInGlom(a2, v14) )
    {
      v8 = 1;
      v12 = 0;
      if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v14 + 64LL))(v14, &v12) >= 0 )
      {
        if ( v12 )
        {
          v13 = 0;
          v8 = 3;
          if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v14 + 72LL))(v14, &v13) >= 0 )
          {
            if ( v13 )
              v8 = 7;
          }
        }
      }
    }
    *a3 = v14;
    v14 = 0LL;
    *(_DWORD *)a4 = v8;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v10;
}
