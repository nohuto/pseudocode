/*
 * XREFs of ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x18000A5FC
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18000A9C0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x18000AD80 (--1CIconListControl@@EEAA@XZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z @ 0x18000AF00 (-DestroyCallback@-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CIconListControl::_ClearValues(CIconListControl *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 46);
  if ( v1 )
  {
    *((_QWORD *)this + 46) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  CoTaskMemFree(*((LPVOID *)this + 45));
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 97) = 0;
  CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
    (char *)this + 352,
    DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
  CIconListControl::DestroyImagelists(this);
}
