/*
 * XREFs of CPrinterDropTarget_CreateInstance @ 0x1802016E8
 * Callers:
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180303580 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18020113C (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPrinterDropTarget_CreateInstance(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v4; // esi
  void *v6; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = CreatePrinterItemFromName(a2, (const struct _GUID *)a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, _QWORD *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &BHID_SFUIObject,
           &GUID_00000122_0000_0000_c000_000000000046,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
