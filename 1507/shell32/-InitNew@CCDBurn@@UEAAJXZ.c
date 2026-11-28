/*
 * XREFs of ?InitNew@CCDBurn@@UEAAJXZ @ 0x1801F2EC0
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x1801F1660 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1801F30D0 (-InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1801F87FC (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F6610 (-_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurn::InitNew(IUnknown **this, const struct _GUID *a2)
{
  int DefaultPropBag; // esi
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  DefaultPropBag = CCDBurn::_CreateDefaultPropBag((CCDBurn *)(this - 9), a2, (void **)&punk);
  if ( DefaultPropBag >= 0 )
  {
    IUnknown_Set(this + 77, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)DefaultPropBag;
}
