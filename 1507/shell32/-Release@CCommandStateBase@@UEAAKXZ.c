/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ @ 0x18001F460
 * Callers:
 *     CCommonCommandState_CreateInstance @ 0x18001F3A0 (CCommonCommandState_CreateInstance.c)
 *     ?Release@CCommandStateBase@@WBA@EAAKXZ @ 0x180167090 (-Release@CCommandStateBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStateBase@@WBI@EAAKXZ @ 0x1801670A0 (-Release@CCommandStateBase@@WBI@EAAKXZ.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x18023F690 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x18023F7F0 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x18023FB30 (CSyncCommandState_CreateInstance.c)
 *     CHomeGroupCommandState_CreateInstance @ 0x1802A8AD0 (CHomeGroupCommandState_CreateInstance.c)
 * Callees:
 *     ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x18001F570 (--_GCSyncCommandState@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommandStateBase::Release(CCommandStateBase *this)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(CSyncCommandState *__hidden, unsigned int); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CSyncCommandState *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( v3 == CSyncCommandState::`scalar deleting destructor' )
      CSyncCommandState::`scalar deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}
