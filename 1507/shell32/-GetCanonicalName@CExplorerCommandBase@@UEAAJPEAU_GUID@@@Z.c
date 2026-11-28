/*
 * XREFs of ?GetCanonicalName@CExplorerCommandBase@@UEAAJPEAU_GUID@@@Z @ 0x18057F130
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 */

__int64 __fastcall CExplorerCommandBase::GetCanonicalName(CExplorerCommandBase *this, struct _GUID *a2)
{
  struct _GUID *v2; // rcx

  v2 = (struct _GUID *)((char *)this + 12);
  *a2 = *v2;
  return memcmp_0(v2, &GUID_NULL, 0x10uLL) == 0 ? 0x80004001 : 0;
}
