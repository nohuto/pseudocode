/*
 * XREFs of ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z @ 0x180461740
 * Callers:
 *     <none>
 * Callees:
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x180463F9C (-_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 */

__int64 __fastcall CPinnedList::GetPinnableInfo(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  unsigned int PinnableInfoImpl; // ebp
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF

  PinnableInfoImpl = 1;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( (int)DataObj_GetIDList(a2, 10, (LPITEMIDLIST *)&pv) < 0 )
  {
    if ( a7 )
      *a7 = 0;
  }
  else
  {
    PinnableInfoImpl = CPinnedList::_GetPinnableInfoImpl(a1 - 16, pv, 0LL, a3, a4, a5, a6, a7);
    CoTaskMemFree(pv);
  }
  return PinnableInfoImpl;
}
