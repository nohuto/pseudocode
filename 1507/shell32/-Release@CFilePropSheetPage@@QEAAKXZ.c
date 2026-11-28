/*
 * XREFs of ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18031B1AC
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180296E44 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1802A40C0 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AC120 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803108B0 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x180327DE0 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x180328EA0 (-s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x180328F00 (-s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 *     CFilePropSheetPage_Create @ 0x1803292FC (CFilePropSheetPage_Create.c)
 *     EncryptDirectory @ 0x1803293B4 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x180329480 (FileSystem_AddPages.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::Release(CFilePropSheetPage *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 470);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CFilePropSheetPage *, __int64))this)(this, 1LL);
  return v1;
}
