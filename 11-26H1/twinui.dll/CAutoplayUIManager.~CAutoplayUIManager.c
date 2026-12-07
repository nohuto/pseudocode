/*
 * XREFs of ??1CAutoplayUIManager@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayUIManager__
 * Callees:
 *     ??1?$CDPA_Base@VCAutoplayUIData@@V?$CTContainer_PolicyUnOwned@VCAutoplayUIData@@@@@@QEAA@XZ
 *     DPA_DestroyCallback
 */

void __fastcall CAutoplayUIManager::~CAutoplayUIManager(CAutoplayUIManager *this)
{
  struct _DPA *v2; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)this + 13);
  v2 = (struct _DPA *)*((_QWORD *)this + 70);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_ReleaseCB<CAutoplayUIData>, 0LL);
    *((_QWORD *)this + 70) = 0LL;
  }
  CDPA_Base<CAutoplayUIData,CTContainer_PolicyUnOwned<CAutoplayUIData>>::~CDPA_Base<CAutoplayUIData,CTContainer_PolicyUnOwned<CAutoplayUIData>>((struct _DPA **)this + 70);
}
