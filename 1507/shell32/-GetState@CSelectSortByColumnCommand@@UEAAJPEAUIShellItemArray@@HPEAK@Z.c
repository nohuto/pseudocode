/*
 * XREFs of ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802ABC70
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x1802ACA20 (-_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z.c)
 */

__int64 __fastcall CSelectSortByColumnCommand::GetState(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int SortStatusAndFirstSortColumnFromSite; // r9d
  int v8; // [rsp+20h] [rbp-38h] BYREF
  struct SORTCOLUMN v9; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 1;
  SortStatusAndFirstSortColumnFromSite = _GetSortStatusAndFirstSortColumnFromSite(*(this - 1), &v8, &v9);
  if ( SortStatusAndFirstSortColumnFromSite >= 0 )
  {
    if ( v8 )
    {
      *a4 = 16;
      if ( (unsigned int)operator==((__int64)&v9, (__int64)(this + 8)) )
        *a4 = 24;
    }
  }
  return (unsigned int)SortStatusAndFirstSortColumnFromSite;
}
