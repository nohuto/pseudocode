/*
 * XREFs of ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x1801EF7E0
 * Callers:
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18006B21C (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x1800917E8 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1802914B4 (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_IsMultiValueGrouped(CListViewHost *this)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-38h] BYREF
  struct IResultShape *v4; // [rsp+28h] [rbp-30h] BYREF
  struct _tagpropertykey v5; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, struct IResultShape **))(**((_QWORD **)this + 117) + 24LL))(
         *((_QWORD *)this + 117),
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v4) >= 0 )
  {
    v3 = 0;
    memset(&v5, 0, sizeof(v5));
    IResultShape_GetGroupBy(v4, &v5, &v3);
    v1 = IsMultiValueProperty(&v5);
  }
  if ( v4 )
    (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v4 + 16LL))(v4);
  return v1;
}
