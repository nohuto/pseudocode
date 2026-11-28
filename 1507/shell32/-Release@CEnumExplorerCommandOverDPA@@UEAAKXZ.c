/*
 * XREFs of ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x180434D20
 * Callers:
 *     ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18039F5D0 (-CreateInstance@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePoli.c)
 *     ?Release@CCtrlMouseWheelHandler@@UEAAKXZ @ 0x18039FDC0 (-Release@CCtrlMouseWheelHandler@@UEAAKXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x180435188 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumExplorerCommandOverDPA::Release(CEnumExplorerCommandOverDPA *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CEnumExplorerCommandOverDPA *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
