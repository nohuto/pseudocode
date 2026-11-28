/*
 * XREFs of ?RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1804145E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180413650 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 */

__int64 __fastcall CFSTransfer::RenameItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        BOOL a4,
        struct IShellItem **a5)
{
  int v9; // esi
  struct IShellItem *v10; // r8
  struct IShellItem *v12; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))a2->lpVtbl->GetParent)(a2, &v12);
  if ( v9 >= 0 )
  {
    v10 = v12;
    *((_DWORD *)this + 40) = 1;
    v9 = CFSTransfer::MoveItem(this, a2, v10, a3, a4, a5);
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v9;
}
