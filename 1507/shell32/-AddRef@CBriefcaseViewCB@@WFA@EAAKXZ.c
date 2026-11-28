/*
 * XREFs of ?AddRef@CBriefcaseViewCB@@WFA@EAAKXZ @ 0x180169C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBriefcaseViewCB::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 80));
}
