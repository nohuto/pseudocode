/*
 * XREFs of ??0?$CComObject@VCClientExtractIconCB@@@ATL@@QEAA@PEAX@Z @ 0x18042FFCC
 * Callers:
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180430A90 (-QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??0?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ @ 0x18042FFF8 (--0-$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ.c)
 */

_QWORD *ATL::CComObject<CClientExtractIconCB>::CComObject<CClientExtractIconCB>()
{
  _QWORD *v0; // rcx

  ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::IObjectSafetyImpl<CShellFolderViewOC,1>();
  *v0 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
  _InterlockedIncrement(&dword_1807260C8);
  return v0;
}
