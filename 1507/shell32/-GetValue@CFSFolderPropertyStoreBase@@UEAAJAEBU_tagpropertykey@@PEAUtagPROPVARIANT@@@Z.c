/*
 * XREFs of ?GetValue@CFSFolderPropertyStoreBase@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180172710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolderPropertyStoreBase::GetValue(
        CFSFolderPropertyStoreBase *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  return result;
}
