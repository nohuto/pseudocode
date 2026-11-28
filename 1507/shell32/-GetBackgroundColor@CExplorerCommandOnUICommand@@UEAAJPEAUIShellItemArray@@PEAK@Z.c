/*
 * XREFs of ?GetBackgroundColor@CExplorerCommandOnUICommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x180346D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetBackgroundColor(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        unsigned int *a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
  v7 = 0LL;
  v5 = (**v3)(v3, &GUID_d1513b85_44e9_4f23_b8a0_f5a528da4988, &v7);
  if ( v5 < 0 )
  {
    if ( v5 == -2147467262 )
      v5 = -2147467263;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, a3);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v5;
}
