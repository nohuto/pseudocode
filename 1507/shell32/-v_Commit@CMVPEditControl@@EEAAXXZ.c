/*
 * XREFs of ?v_Commit@CMVPEditControl@@EEAAXXZ @ 0x1803770E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CMVPEditControl::v_Commit(IUnknown **this)
{
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(char *, GUID *, IUnknown **))this[8][16].lpVtbl)(
         (char *)this + 64,
         &GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6,
         &punk) >= 0 )
  {
    IUnknown_Set(this + 46, punk);
    IUnknown_Set(this + 47, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
