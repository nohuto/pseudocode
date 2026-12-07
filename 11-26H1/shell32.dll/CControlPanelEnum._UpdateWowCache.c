/*
 * XREFs of ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ
 * Callers:
 *     ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CControlPanelEnum::_UpdateWowCache(CControlPanelEnum *this)
{
  int RegModules; // ebx
  LPVOID v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  RegModules = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x40004u, &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c, &v4);
  if ( RegModules >= 0 )
  {
    RegModules = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *((unsigned int *)this + 5));
    if ( RegModules >= 0 )
    {
      RegModules = CPLD_GetRegModules(1, (CControlPanelEnum *)((char *)this + 120));
      *((_BYTE *)this + 164) = RegModules >= 0;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)RegModules;
}
