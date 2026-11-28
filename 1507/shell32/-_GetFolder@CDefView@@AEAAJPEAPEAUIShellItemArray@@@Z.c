/*
 * XREFs of ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180013550
 * Callers:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081CC0 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x180276BB0 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetFolder(CDefView *this, struct IShellItemArray **a2)
{
  struct IShellItemArray *v4; // rdi
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 132) )
    goto LABEL_2;
  result = STORAGE_SHCreateShellItemArrayFromShellItem(
             *((_QWORD *)this + 90),
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v6);
  if ( (int)result >= 0 )
  {
    *((_QWORD *)this + 132) = v6;
LABEL_2:
    v4 = (struct IShellItemArray *)*((_QWORD *)this + 132);
    *a2 = v4;
    ((void (__fastcall *)(struct IShellItemArray *))v4->lpVtbl->AddRef)(v4);
    return 0LL;
  }
  return result;
}
