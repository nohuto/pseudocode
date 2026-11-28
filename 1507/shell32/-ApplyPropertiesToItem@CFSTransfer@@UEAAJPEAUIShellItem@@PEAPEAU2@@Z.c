/*
 * XREFs of ?ApplyPropertiesToItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1804119F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800B7D58 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHApplyPropertiesToItem @ 0x1802554E0 (SHApplyPropertiesToItem.c)
 */

__int64 __fastcall CFSTransfer::ApplyPropertiesToItem(CFSTransfer *this, struct IShellItem *a2, struct IShellItem **a3)
{
  struct ITransferAdviseSink *v6; // r8
  __int64 result; // rax

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 101) || IsFolderNotStreamItem(a2) )
    return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
  do
  {
    if ( this == (CFSTransfer *)8 )
      v6 = 0LL;
    else
      v6 = (struct ITransferAdviseSink *)((char *)this + 8);
    result = SHApplyPropertiesToItem(a2, *((struct IPropertyChangeArray **)this + 101), v6, 0LL);
  }
  while ( (_DWORD)result == 2555908 );
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
  return result;
}
