/*
 * XREFs of ?Release@CFilePropSheetPage@@QEAAKXZ
 * Callers:
 *     ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ
 *     ??1CEncryptionContextMenu@@MEAA@XZ
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z
 *     CFilePropSheetPage_Create
 *     EncryptDirectory
 *     FileSystem_AddPages
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilePropSheetPage::Release(CFilePropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 340);
  if ( !v1 && this )
  {
    (**(void (__fastcall ***)(CFilePropSheetPage *, __int64))this)(this, 1LL);
  }
  return v1;
}
