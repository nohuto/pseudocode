/*
 * XREFs of ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x180447610
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18044A1D4 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x180449608 (-_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_CalculateGlomFlags(
        CProjectionManager *this,
        HWND a2,
        struct IImmersiveApplication **a3,
        enum CProjectionManager::GlomFlags *a4)
{
  __int64 v6; // rdi
  int v8; // esi
  int v9; // r14d
  int v11; // [rsp+60h] [rbp+40h] BYREF
  int v12; // [rsp+70h] [rbp+50h] BYREF
  struct IImmersiveApplication *v13; // [rsp+78h] [rbp+58h] BYREF

  *a3 = 0LL;
  v6 = *((_QWORD *)this + 32);
  *(_DWORD *)a4 = 0;
  v13 = 0LL;
  v8 = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  v9 = (*(__int64 (__fastcall **)(__int64, HWND, struct IImmersiveApplication **))(*(_QWORD *)v6 + 48LL))(v6, a2, &v13);
  if ( v9 >= 0 )
  {
    if ( CProjectionManager::_IsWindowPresentedInGlom(a2, v13) )
    {
      v8 = 1;
      if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v13 + 64LL))(v13, &v11) >= 0 )
      {
        if ( v11 )
        {
          v8 = 3;
          if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v13 + 72LL))(v13, &v12) >= 0 )
          {
            if ( v12 )
              v8 = 7;
          }
        }
      }
    }
    *a3 = v13;
    v13 = 0LL;
    *(_DWORD *)a4 = v8;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v9;
}
