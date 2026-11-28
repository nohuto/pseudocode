/*
 * XREFs of ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z @ 0x18043DD90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

CLocalRecycleBinPropDlg *__fastcall CLocalRecycleBinPropDlg::`scalar deleting destructor'(
        CLocalRecycleBinPropDlg *this,
        char a2)
{
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CLocalRecycleBinPropDlg::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  v4 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_DeleteCB<CRecycleBinData>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *((_QWORD *)this + 7) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 7);
      if ( v5 )
      {
        g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 7) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 7) = 0LL;
      }
    }
  }
  *(_QWORD *)this = &CBaseDlg::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
