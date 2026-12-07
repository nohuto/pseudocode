/*
 * XREFs of ??1CAceList@@QEAA@XZ
 * Callers:
 *     ??_GCAceList@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ?DestroyCallback@?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAXP6AHPEAVCAce@@PEAX@Z1@Z
 */

void __fastcall CAceList::~CAceList(struct _DPA **this)
{
  CDPA<CAce,CTContainer_PolicyUnOwned<CAce>>::DestroyCallback(this);
  CDPA<CAce,CTContainer_PolicyUnOwned<CAce>>::DestroyCallback(this + 1);
  CDPA<CAce,CTContainer_PolicyUnOwned<CAce>>::DestroyCallback(this + 2);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(this + 2);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(this + 1);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(this);
}
