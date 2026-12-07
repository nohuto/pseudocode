/*
 * XREFs of ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::_GetTilePropsForItem(CListViewHost *this, struct IItem *a2, unsigned __int16 **a3)
{
  bool v3; // zf
  const PROPERTYKEY *v5; // r8
  HRESULT v6; // ebx
  int v8; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v3 = (*((_DWORD *)this + 258) & 0x2000000) == 0;
  v8 = 0;
  v5 = &PKEY_PropList_ExtendedTileInfo;
  if ( v3 )
  {
    v5 = &PKEY_PropList_TileInfo;
  }
  memset(&propvar, 0, sizeof(propvar));
  v6 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         v5,
         &propvar,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v6;
}
