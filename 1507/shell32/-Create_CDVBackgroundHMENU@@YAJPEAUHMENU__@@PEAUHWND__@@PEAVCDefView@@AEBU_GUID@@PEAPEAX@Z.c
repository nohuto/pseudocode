/*
 * XREFs of ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x1804229BC
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180422CB0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall Create_CDVBackgroundHMENU(
        HMENU hMenu,
        HWND a2,
        struct CDefView *a3,
        const struct _GUID *a4,
        void **a5)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  unsigned int v10; // esi

  v8 = DirectUI::HAllocAndZero((DirectUI *)0x350);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 8) = 0;
    *((_DWORD *)v8 + 209) = 0;
    *((_DWORD *)v8 + 2) = 1;
    v8[2] = hMenu;
    v8[3] = a2;
    memset_0((char *)v8 + 36, 0, 0x320uLL);
    v9[105] = a3;
    *v9 = &CDVBackgrndHMENU::`vftable';
    _InterlockedIncrement((volatile signed __int32 *)a3 + 111);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, void **))*v9)(v9, &GUID_000214e4_0000_0000_c000_000000000046, a5);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  else
  {
    DestroyMenu(hMenu);
    v10 = -2147024882;
    *a5 = 0LL;
  }
  return v10;
}
