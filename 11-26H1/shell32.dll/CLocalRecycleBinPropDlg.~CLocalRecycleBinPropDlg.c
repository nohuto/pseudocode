/*
 * XREFs of ??1CLocalRecycleBinPropDlg@@UEAA@XZ
 * Callers:
 *     ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     DPA_DestroyCallback
 */

void __fastcall CLocalRecycleBinPropDlg::~CLocalRecycleBinPropDlg(CLocalRecycleBinPropDlg *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CLocalRecycleBinPropDlg::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  v2 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CRecycleBinData>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 7);
  *(_QWORD *)this = &CBaseDlg::`vftable';
}
