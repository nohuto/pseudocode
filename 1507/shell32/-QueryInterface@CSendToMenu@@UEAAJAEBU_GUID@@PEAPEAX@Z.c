/*
 * XREFs of ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804992E0
 * Callers:
 *     ?QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172C10 (-QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172C20 (-QueryInterface@CSendToMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172C30 (-QueryInterface@CSendToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172C40 (-QueryInterface@CSendToMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172C50 (-QueryInterface@CSendToMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CSendToMenu_CreateInstance @ 0x18049A640 (CSendToMenu_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CSendToMenu::QueryInterface(CSendToMenu *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r9

  result = QISearch(this, &`CSendToMenu::QueryInterface'::`2'::qit, a2, a3);
  if ( result == -2147467262 )
  {
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IMarshal.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IMarshal.Data1 )
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IMarshal.Data4;
    if ( !v7 )
    {
      if ( *((_QWORD *)this + 12) )
        return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 12))(
                 *((_QWORD *)this + 12),
                 a2,
                 a3);
      result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this + 5, (LPUNKNOWN *)this + 12);
      if ( result >= 0 )
        return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 12))(
                 *((_QWORD *)this + 12),
                 a2,
                 a3);
    }
  }
  return result;
}
