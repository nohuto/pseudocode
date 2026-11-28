/*
 * XREFs of CoCreateAndInitWithIDList @ 0x1804E8BD4
 * Callers:
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F14A0 (-Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IUnknown_SetIDList @ 0x1800C39DC (IUnknown_SetIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 CoCreateAndInitWithIDList(__int64 a1, __int64 a2, const struct _ITEMIDLIST_ABSOLUTE *a3, ...)
{
  CControlPanelFolder **v3; // r14
  int Instance; // esi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, CControlPanelFolder **); // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  CControlPanelFolder **v9; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, __int64 (__fastcall ***)(_QWORD, GUID *, CControlPanelFolder **));
  v9 = va_arg(va1, CControlPanelFolder **);
  v3 = v9;
  *v9 = 0LL;
  Instance = CoCreateInstance(&CLSID_CDBurnFolder, 0LL, 3u, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)va);
  if ( Instance >= 0 )
  {
    Instance = IUnknown_SetIDList(v7, a3);
    if ( Instance >= 0 )
      Instance = (**v7)(v7, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, v3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, CControlPanelFolder **)))(*v7)[2])(v7);
  }
  return (unsigned int)Instance;
}
