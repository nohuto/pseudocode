/*
 * XREFs of ?_ApplyFilters@CFilterControl@@AEAAJXZ
 * Callers:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilterControl::_ApplyFilters(CFilterControl *this)
{
  int v1; // edi
  IUnknown v4; // [rsp+30h] [rbp-28h] BYREF
  struct IFilterCondition *v5; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 38) )
  {
    v5 = 0LL;
    CFilterControl::_GetFilterForCheckedItems(this, &v5);
    v4.lpVtbl = 0LL;
    if ( !v5
      || (v1 = (**(__int64 (__fastcall ***)(struct IFilterCondition *, GUID *, IUnknown *))v5)(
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
    SafeRelease<IUpdatableItemSet>((IUnknown *)&v5);
  }
  return (unsigned int)v1;
}
