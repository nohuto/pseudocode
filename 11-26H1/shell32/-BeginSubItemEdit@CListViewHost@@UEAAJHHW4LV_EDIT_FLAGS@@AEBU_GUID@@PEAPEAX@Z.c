/*
 * XREFs of ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B11D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1800B1450 (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDrawPropertyControlFlags@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18048F730 (-_GetDrawPropertyControlFlags@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18048FC6C (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 */

__int64 __fastcall CListViewHost::BeginSubItemEdit(
        __int64 a1,
        unsigned int a2,
        int a3,
        char a4,
        __int64 a5,
        _QWORD *a6)
{
  CListViewHost *v6; // rdi
  int v9; // ebx
  struct _tagpropertykey v11; // [rsp+30h] [rbp-48h] BYREF

  v6 = (CListViewHost *)(a1 - 24);
  v11.pid = 0;
  *a6 = 0LL;
  v11.fmtid = 0LL;
  v9 = CListViewHost::_MapSubItemToKey((CListViewHost *)(a1 - 24), a3, &v11);
  if ( v9 >= 0 )
  {
    v9 = -2147467259;
    if ( (a4 & 1) != 0 && (CListViewHost::_GetDrawPropertyControlFlags(v6, &v11) & 6) == 6 )
      return (unsigned int)CListViewHost::_OnBeginPropertyEdit(v6, a2, &v11);
  }
  return (unsigned int)v9;
}
