/*
 * XREFs of ?GetIDsOfNames@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180553BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItems::GetIDsOfNames(
        CFolderItems *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  return CImpIDispatch::GetIDsOfNames((CFolderItems *)((char *)this + 32), a2, a3, a4, a5, a6);
}
