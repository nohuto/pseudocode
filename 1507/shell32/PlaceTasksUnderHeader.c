/*
 * XREFs of PlaceTasksUnderHeader @ 0x180240090
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x180113B78 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18022E748 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall PlaceTasksUnderHeader(struct tagWVTASKITEM *a1, struct IEnumUICommand *a2, int a3, void **ppv)
{
  int IUICommand; // esi
  struct IUnknown *v7; // [rsp+40h] [rbp-28h] BYREF

  *ppv = 0LL;
  IUICommand = Create_IUICommandEx(0LL, a1, a2, a3, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, (void **)&v7);
  if ( IUICommand >= 0 )
  {
    IUICommand = Create_IEnumUICommandWithArray(0LL, 0LL, 0, &v7, 1u, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
    ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)IUICommand;
}
