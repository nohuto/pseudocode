/*
 * XREFs of ?Release@CStartMenuCallbackBase@@UEAAKXZ @ 0x18049B0B0
 * Callers:
 *     ?Release@CPersonalProgramsMenuCallback@@UEAAKXZ @ 0x18049B0A0 (-Release@CPersonalProgramsMenuCallback@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStartMenuCallbackBase::Release(CStartMenuCallbackBase *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CStartMenuCallbackBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
