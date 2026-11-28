/*
 * XREFs of ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x1801688DC
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180167E7C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18016834C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppControlHost::SetAppControl(CAppControlHost *this, struct IAppControl *a2)
{
  _QWORD *v2; // rsi
  int v4; // ebx

  v2 = (_QWORD *)((char *)this + 336);
  v4 = (**(__int64 (__fastcall ***)(struct IAppControl *, GUID *, char *))a2)(
         a2,
         &GUID_4b062cd2_1a7a_45fc_965c_0f3f8e0afe49,
         (char *)this + 336);
  if ( v4 >= 0 )
    (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v2)(
      *v2,
      &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
      (char *)this + 352);
  return (unsigned int)v4;
}
