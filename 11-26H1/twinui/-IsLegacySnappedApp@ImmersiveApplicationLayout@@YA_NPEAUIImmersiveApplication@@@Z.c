/*
 * XREFs of ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x18037C0F4
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z @ 0x1802F1090 (-GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1802FB3D4 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall ImmersiveApplicationLayout::IsLegacySnappedApp(
        ImmersiveApplicationLayout *this,
        struct IImmersiveApplication *a2)
{
  char v3; // bl
  _BYTE v5[40]; // [rsp+20h] [rbp-68h] BYREF
  int v6; // [rsp+48h] [rbp-40h]

  v3 = 1;
  if ( !(*(unsigned int (__fastcall **)(ImmersiveApplicationLayout *, _QWORD))(*(_QWORD *)this + 328LL))(this, 0LL) )
    return 0;
  memset_0(v5, 0, 0x50uLL);
  if ( (*(int (__fastcall **)(ImmersiveApplicationLayout *, _BYTE *))(*(_QWORD *)this + 216LL))(this, v5) >= 0 )
    return v6 == 2;
  return v3;
}
