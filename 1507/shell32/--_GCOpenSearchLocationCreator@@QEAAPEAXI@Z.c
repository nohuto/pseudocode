/*
 * XREFs of ??_GCOpenSearchLocationCreator@@QEAAPEAXI@Z @ 0x1804C81EC
 * Callers:
 *     ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x1804C8980 (-Release@COpenSearchLocationCreator@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1804C8464 (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 */

COpenSearchLocationCreator *__fastcall COpenSearchLocationCreator::`scalar deleting destructor'(
        COpenSearchLocationCreator *this)
{
  void *v2; // rcx

  if ( *((_QWORD *)this + 6) && !IsProcessShutdownInProgress() )
    CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::Destroy((char *)this + 48);
  ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>((volatile signed __int32 **)this + 5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 3);
  v2 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
