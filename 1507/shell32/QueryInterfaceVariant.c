/*
 * XREFs of QueryInterfaceVariant @ 0x180556244
 * Callers:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802C1CE0 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1804E7ADC (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall QueryInterfaceVariant(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rdi

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &GUID_0000000e_0000_0000_c000_000000000046, a3);
  }
  if ( *(_WORD *)a1 == 9 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &GUID_0000000e_0000_0000_c000_000000000046, a3);
  }
  return result;
}
