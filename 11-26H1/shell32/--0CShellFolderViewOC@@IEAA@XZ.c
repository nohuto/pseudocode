/*
 * XREFs of ??0CShellFolderViewOC@@IEAA@XZ @ 0x1804E660C
 * Callers:
 *     ??0?$CComContainedObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z @ 0x1804E6434 (--0-$CComContainedObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z.c)
 *     ??0?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z @ 0x1804E6518 (--0-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??0?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ @ 0x18042FFF8 (--0-$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ.c)
 *     ??0CDViewEvents@@QEAA@PEAVCShellFolderViewOC@@@Z @ 0x1804E65F0 (--0CDViewEvents@@QEAA@PEAVCShellFolderViewOC@@@Z.c)
 */

CShellFolderViewOC *__fastcall CShellFolderViewOC::CShellFolderViewOC(CShellFolderViewOC *this)
{
  *((_DWORD *)this + 74) = 0;
  ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::IObjectSafetyImpl<CShellFolderViewOC,1>((__int64)this + 16);
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 6) = 0LL;
  memset_0((char *)this + 64, 0, 0x70uLL);
  *((_QWORD *)this + 19) = (char *)this + 184;
  *((_DWORD *)this + 32) = 5080;
  *((_DWORD *)this + 33) = 5080;
  *((_QWORD *)this + 15) = *((_QWORD *)this + 16);
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = DefWindowProcW;
  *((_QWORD *)this + 38) = 0LL;
  *((_DWORD *)this + 78) = 0;
  CDViewEvents::CDViewEvents((CShellFolderViewOC *)((char *)this + 320), this);
  return this;
}
