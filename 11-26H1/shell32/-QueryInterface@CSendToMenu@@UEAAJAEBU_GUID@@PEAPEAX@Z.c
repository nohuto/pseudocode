/*
 * XREFs of ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036360
 * Callers:
 *     CSendToMenu_CreateInstance @ 0x1800355E0 (CSendToMenu_CreateInstance.c)
 *     ?QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DBEC0 (-QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DBED0 (-QueryInterface@CSendToMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DBEE0 (-QueryInterface@CSendToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DBEF0 (-QueryInterface@CSendToMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DBF00 (-QueryInterface@CSendToMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CSendToMenu::QueryInterface(LPUNKNOWN *this, const struct _GUID *a2, void **a3)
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
      if ( this[12] )
        return ((__int64 (__fastcall *)(LPUNKNOWN, const struct _GUID *, void **))this[12]->lpVtbl->QueryInterface)(
                 this[12],
                 a2,
                 a3);
      result = CoCreateFreeThreadedMarshaler(
                 (LPUNKNOWN)((unsigned __int64)(this + 5) & -(__int64)(this != 0LL)),
                 this + 12);
      if ( result >= 0 )
        return ((__int64 (__fastcall *)(LPUNKNOWN, const struct _GUID *, void **))this[12]->lpVtbl->QueryInterface)(
                 this[12],
                 a2,
                 a3);
    }
  }
  return result;
}
