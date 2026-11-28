/*
 * XREFs of ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z @ 0x1803E9BB8
 * Callers:
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x1803E9F64 (-_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DestroyExtPropsRegValEntry@CControlPanelFolder@@CAHPEAX0@Z @ 0x1803E9F10 (-_DestroyExtPropsRegValEntry@CControlPanelFolder@@CAHPEAX0@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_CacheExtPropRegValName(
        HDSA *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        bool a6)
{
  __int64 v8; // rsi
  unsigned int v9; // ebx
  __int128 pitem; // [rsp+20h] [rbp-38h] BYREF
  bool v12; // [rsp+30h] [rbp-28h]
  bool v13; // [rsp+31h] [rbp-27h]
  int v14; // [rsp+32h] [rbp-26h]
  __int16 v15; // [rsp+36h] [rbp-22h]

  v12 = a5;
  v13 = a6;
  v8 = a2;
  v14 = 0;
  v15 = 0;
  pitem = 0LL;
  if ( SHStrDupW(a3, (LPWSTR *)&pitem + 1) < 0
    || SHStrDupW(a4, (LPWSTR *)&pitem) < 0
    || (v9 = 0, DSA_InsertItem(this[v8 + 23], 0x7FFFFFFF, &pitem) == -1) )
  {
    CControlPanelFolder::_DestroyExtPropsRegValEntry(&pitem, 0LL);
    return 14;
  }
  return v9;
}
