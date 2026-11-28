/*
 * XREFs of ?QueryInterface@CWaitForNavigateComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180385EF0
 * Callers:
 *     ?QueryInterface@CWaitForNavigateComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D170 (-QueryInterface@CWaitForNavigateComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CWaitForNavigateComplete::QueryInterface(
        CWaitForNavigateComplete *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(this, &`CWaitForNavigateComplete::QueryInterface'::`2'::qit, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IMarshal.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IMarshal.Data1 )
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IMarshal.Data4;
    if ( !v7 )
    {
      if ( *((_QWORD *)this + 4) )
        return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 4))(
                 *((_QWORD *)this + 4),
                 a2,
                 a3);
      result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this + 1, (LPUNKNOWN *)this + 4);
      if ( result >= 0 )
        return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 4))(
                 *((_QWORD *)this + 4),
                 a2,
                 a3);
    }
  }
  return result;
}
