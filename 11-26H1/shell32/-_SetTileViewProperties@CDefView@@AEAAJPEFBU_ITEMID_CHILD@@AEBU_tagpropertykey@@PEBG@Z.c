/*
 * XREFs of ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x18034B794
 * Callers:
 *     ?SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180344570 (-SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?SetTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180344910 (-SetTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     InitPropVariantFromStringEx @ 0x18012E034 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z @ 0x1803440F0 (-SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z.c)
 *     ?SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180344B80 (-SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_SetTileViewProperties(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 *a4)
{
  int inited; // ebx
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-C8h] BYREF
  CM_COLUMNINFO v12; // [rsp+50h] [rbp-B0h] BYREF

  v10 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 173) + 216LL))(
         *((_QWORD *)this + 173),
         0LL,
         a3,
         &v10) >= 0
    || (memset_0(&v12.dwState, 0, 0xB0uLL),
        v12.cbSize = 184,
        v12.dwMask = 8,
        StringCchCopyW(v12.wszName, 0x50uLL, L"TileView Columns"),
        inited = CDefView::SetColumnInfo((CDefView *)((char *)this + 16), a3, &v12),
        inited >= 0) )
  {
    memset(&pvar, 0, sizeof(pvar));
    inited = InitPropVariantFromStringEx(a4, 8LL, &pvar);
    if ( inited >= 0 )
    {
      inited = CDefView::SetViewProperty((CDefView *)((char *)this + 8), a2, a3, &pvar);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)inited;
}
