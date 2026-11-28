/*
 * XREFs of ?get_Command@CItemCommandBase@@UEAAJPEAPEAUICommand@Input@Xaml@UI@Windows@@@Z @ 0x1804730F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemCommandBase::get_Command(
        __int64 (__fastcall ***this)(char *, GUID *, struct ICommand **),
        struct ICommand **a2)
{
  return (**(this - 4))((char *)this - 32, &GUID_e5af3542_ca67_4081_995b_709dd13792df, a2);
}
