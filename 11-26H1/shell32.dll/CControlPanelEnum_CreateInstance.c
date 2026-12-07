/*
 * XREFs of ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ??0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z
 *     ?Release@CControlPanelEnum@@UEAAKXZ
 *     DPA_Create
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelEnum_CreateInstance(
        int a1,
        struct IRegItemCustomAttributes *a2,
        const struct _GUID *a3,
        void **a4)
{
  int RegModules; // ebx
  CControlPanelEnum *v8; // rax
  CControlPanelEnum *v9; // rdi
  HDPA v10; // rax

  RegModules = -2147024882;
  *a4 = 0LL;
  v8 = (CControlPanelEnum *)operator new(0xB0uLL);
  if ( v8 )
  {
    v9 = CControlPanelEnum::CControlPanelEnum(v8, a1, a2);
    if ( v9 )
    {
      v10 = DPA_Create(32);
      *((_QWORD *)v9 + 21) = v10;
      if ( v10 )
      {
        if ( (unsigned int)CPLD_GetModules((CControlPanelEnum *)((char *)v9 + 80)) )
        {
          RegModules = CPLD_GetRegModules(0, (CControlPanelEnum *)((char *)v9 + 80));
          if ( RegModules >= 0 )
          {
            if ( (*((_DWORD *)v9 + 5) & 0x2000) != 0
              || (RegModules = CControlPanelEnum::_UpdateWowCache(v9), RegModules >= 0) )
            {
              RegModules = QISearch(v9, &stru_180622EF8, &GUID_000214f2_0000_0000_c000_000000000046, a4);
            }
          }
        }
        else
        {
          RegModules = -2147467259;
        }
      }
      CControlPanelEnum::Release(v9);
    }
  }
  return (unsigned int)RegModules;
}
