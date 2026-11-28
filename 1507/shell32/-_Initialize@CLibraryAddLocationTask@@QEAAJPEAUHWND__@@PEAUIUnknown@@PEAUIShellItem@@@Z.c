/*
 * XREFs of ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804D7428
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x1804D78E8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804D7A28 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180012BC4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 */

HRESULT __fastcall CLibraryAddLocationTask::_Initialize(
        LPITEMIDLIST *this,
        ITEMIDLIST *a2,
        struct IUnknown *a3,
        IUnknown *a4)
{
  HRESULT result; // eax

  *this = a2;
  if ( a3 )
    result = CMarshaledInterface::Marshal(
               (__int64)(this + 4),
               (__int64)&GUID_00000000_0000_0000_c000_000000000046,
               (__int64)a3,
               1);
  else
    result = 0;
  if ( result >= 0 )
  {
    if ( a4 )
      return SHGetIDListFromObject(a4, this + 3);
  }
  return result;
}
