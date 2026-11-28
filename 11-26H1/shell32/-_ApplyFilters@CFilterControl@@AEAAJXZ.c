/*
 * XREFs of ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x18045D9AC
 * Callers:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x18045DB90 (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x18045EB88 (-_OnCheckItem@CFilterControl@@AEAAJIH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18045E138 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_ApplyFilters(CFilterControl *this)
{
  int v1; // edi
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  struct IFilterCondition *v5; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 38) )
  {
    v5 = 0LL;
    CFilterControl::_GetFilterForCheckedItems(this, &v5);
    v4 = 0LL;
    if ( !v5
      || (v1 = (**(__int64 (__fastcall ***)(struct IFilterCondition *, GUID *, __int64 *))v5)(
                 v5,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 &v4),
          v1 >= 0) )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 7) + 24LL))(
             *((_QWORD *)this + 7),
             *((unsigned int *)this + 11),
             (char *)this + 112);
    }
    SafeRelease<IUpdatableItemSet>(&v4);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v5);
  }
  return (unsigned int)v1;
}
