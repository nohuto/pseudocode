/*
 * XREFs of ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x1802B45D4
 * Callers:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x1802B47F0 (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x1802B5B90 (-_OnCheckItem@CFilterControl@@AEAAJIH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1802B4F54 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CFilterControl::_ApplyFilters(CFilterControl *this)
{
  __int64 v1; // rbp
  int v3; // ebx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  struct IFilterCondition *v6; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0LL;
  v3 = 0;
  if ( !*((_DWORD *)this + 38) )
  {
    CFilterControl::_GetFilterForCheckedItems(this, &v6);
    *(_QWORD *)SecuritySet = 0LL;
    if ( v6 )
    {
      v3 = (**(__int64 (__fastcall ***)(struct IFilterCondition *, GUID *, BOOL *))v6)(
             v6,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             SecuritySet);
      if ( v3 < 0 )
      {
LABEL_6:
        SafeRelease<IShellItemArray>((__int64 *)SecuritySet);
        SafeRelease<IShellItemArray>((__int64 *)&v6);
        return (unsigned int)v3;
      }
      v1 = *(_QWORD *)SecuritySet;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           *((unsigned int *)this + 11),
           (char *)this + 112,
           v1);
    goto LABEL_6;
  }
  return (unsigned int)v3;
}
