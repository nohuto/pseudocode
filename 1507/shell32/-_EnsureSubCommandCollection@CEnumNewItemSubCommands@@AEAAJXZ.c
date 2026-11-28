/*
 * XREFs of ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ @ 0x1804A0F74
 * Callers:
 *     ?Next@CEnumNewItemSubCommands@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18049F9A0 (-Next@CEnumNewItemSubCommands@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804A0B88 (-_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::_EnsureSubCommandCollection(IUnknown **this, const struct _GUID *a2)
{
  int Instance; // ebx
  char *v3; // rsi
  struct IObjectCollection *v6; // [rsp+20h] [rbp-18h] BYREF

  Instance = 0;
  v3 = (char *)(this + 4);
  if ( !this[4] )
  {
    v6 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(4, a2, (void **)&v6);
    if ( Instance >= 0 )
    {
      Instance = CEnumNewItemSubCommands::_CreateSubCommands(this, (struct _GUID *)v6);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, char *))v6->lpVtbl->QueryInterface)(
                     v6,
                     &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
                     v3);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v6);
  }
  return (unsigned int)Instance;
}
