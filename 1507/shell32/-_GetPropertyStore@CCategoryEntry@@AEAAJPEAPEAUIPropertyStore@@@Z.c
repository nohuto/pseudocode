/*
 * XREFs of ?_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x180262C5C
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18026192C (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetMaxCount@CCategoryEntry@@QEAAJH@Z @ 0x180262114 (-SetMaxCount@CCategoryEntry@@QEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCategoryEntry::_GetPropertyStore(void **this, struct IPropertyStore **a2)
{
  HRESULT v2; // esi
  _QWORD *v3; // r14
  __int64 v6; // rdi

  v2 = 0;
  v3 = this + 3;
  if ( !this[3] )
  {
    v2 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, this + 3);
    if ( v2 < 0 )
    {
      *a2 = 0LL;
      return (unsigned int)v2;
    }
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)this[1] + 56LL))(this[1], *v3);
  }
  v6 = *v3;
  *a2 = (struct IPropertyStore *)*v3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return (unsigned int)v2;
}
