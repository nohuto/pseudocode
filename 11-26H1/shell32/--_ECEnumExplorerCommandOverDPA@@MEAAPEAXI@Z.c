/*
 * XREFs of ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x18016B450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ @ 0x18016B49C (--1-$CDPA_Base@UIFilterWorkerItem@@V-$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CEnumExplorerCommandOverDPA *__fastcall CEnumExplorerCommandOverDPA::`vector deleting destructor'(
        CEnumExplorerCommandOverDPA *this,
        char a2)
{
  *(_QWORD *)this = &CEnumExplorerCommandOverDPA::`vftable';
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>((char *)this + 16);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
