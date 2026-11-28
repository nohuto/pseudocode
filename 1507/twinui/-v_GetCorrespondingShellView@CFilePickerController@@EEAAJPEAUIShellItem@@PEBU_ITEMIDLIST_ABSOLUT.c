/*
 * XREFs of ?v_GetCorrespondingShellView@CFilePickerController@@EEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x18042E3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1804204C0 (-v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@P.c)
 */

__int64 __fastcall CFilePickerController::v_GetCorrespondingShellView(
        CFilePickerController *this,
        struct IShellItem *a2,
        const ITEMIDLIST *a3,
        bool *a4,
        struct IShellView **a5)
{
  *a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( *((_BYTE *)this + 1424) && *((_QWORD *)this + 180) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellView **))this + 180))(
             *((_QWORD *)this + 180),
             &GUID_000214e3_0000_0000_c000_000000000046,
             a5);
  else
    return CPickerController::v_GetCorrespondingShellView(this, a2, a3, a4, a5);
}
