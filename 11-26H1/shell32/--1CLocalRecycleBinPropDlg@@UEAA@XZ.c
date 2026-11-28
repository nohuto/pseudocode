/*
 * XREFs of ??1CLocalRecycleBinPropDlg@@UEAA@XZ @ 0x1804C1D9C
 * Callers:
 *     ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z @ 0x1804C1E10 (--_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x18001D104 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 */

void __fastcall CLocalRecycleBinPropDlg::~CLocalRecycleBinPropDlg(CLocalRecycleBinPropDlg *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CLocalRecycleBinPropDlg::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  v2 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CRecycleBinData>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 7);
  *(_QWORD *)this = &CBaseDlg::`vftable';
}
