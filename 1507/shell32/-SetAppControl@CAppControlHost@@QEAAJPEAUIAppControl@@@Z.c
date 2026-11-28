/*
 * XREFs of ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x18010FE2C
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18010F47C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180125568 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAppControlHost::SetAppControl(CAppControlHost *this, struct IAppControl *a2)
{
  _QWORD *v2; // rsi
  int v4; // ebp

  v2 = (_QWORD *)((char *)this + 328);
  v4 = (**(__int64 (__fastcall ***)(struct IAppControl *, GUID *, char *))a2)(
         a2,
         &GUID_4b062cd2_1a7a_45fc_965c_0f3f8e0afe49,
         (char *)this + 328);
  if ( v4 >= 0 )
    (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v2)(
      *v2,
      &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
      (char *)this + 344);
  return (unsigned int)v4;
}
