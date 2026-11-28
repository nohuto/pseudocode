/*
 * XREFs of ?IsSortAscending@@YAHPEAUIResultShape@@@Z @ 0x18033EB50
 * Callers:
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1802914B4 (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsSortAscending(struct IResultShape *a1)
{
  __int64 v1; // rax
  BOOL v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]

  v1 = *(_QWORD *)a1;
  v4 = 0LL;
  v2 = 1;
  if ( (*(int (__fastcall **)(struct IResultShape *, GUID *, __int64 *))(v1 + 80))(
         a1,
         &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v4) >= 0 )
  {
    v6 = 0LL;
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v4 + 32LL))(v4, 0LL, &v5) >= 0 )
      v2 = HIDWORD(v6) == 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
