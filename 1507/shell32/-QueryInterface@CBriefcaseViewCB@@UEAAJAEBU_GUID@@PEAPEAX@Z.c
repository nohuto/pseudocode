/*
 * XREFs of ?QueryInterface@CBriefcaseViewCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C9750
 * Callers:
 *     ?QueryInterface@CBriefcaseViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169E10 (-QueryInterface@CBriefcaseViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169E20 (-QueryInterface@CBriefcaseViewCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169E30 (-QueryInterface@CBriefcaseViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169E40 (-QueryInterface@CBriefcaseViewCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBriefcaseViewCB@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169E50 (-QueryInterface@CBriefcaseViewCB@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CBriefcaseViewCB::QueryInterface(CBriefcaseViewCB *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805FDAC0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1806925A8, riid, ppv);
  return result;
}
