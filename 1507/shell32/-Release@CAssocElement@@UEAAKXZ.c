/*
 * XREFs of ?Release@CAssocElement@@UEAAKXZ @ 0x180004FE0
 * Callers:
 *     AssocKeyFromElement @ 0x180077B80 (AssocKeyFromElement.c)
 *     ?Release@CAssocElement@@W7EAAKXZ @ 0x1801664E0 (-Release@CAssocElement@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x1800058B0 (--_GCAssocShellVerbElement@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocElement::Release(CAssocElement *this)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(CAssocShellVerbElement *__hidden, unsigned int); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CAssocShellVerbElement *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( v3 == CAssocShellVerbElement::`scalar deleting destructor' )
      CAssocShellVerbElement::`scalar deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}
