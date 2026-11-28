/*
 * XREFs of ?GetShellItem@CFileSystemElement@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803655F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemElement::GetShellItem(CFileSystemElement *this, struct IShellItem **a2)
{
  return CFileSystemElement::GetShellItem(
           (CFileSystemElement *)((char *)this + 8),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)a2);
}
