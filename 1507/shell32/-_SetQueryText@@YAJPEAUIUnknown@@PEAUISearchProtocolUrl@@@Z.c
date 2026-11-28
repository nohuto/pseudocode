/*
 * XREFs of ?_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z @ 0x18020A3DC
 * Callers:
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180209FBC (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

__int64 __fastcall _SetQueryText(struct IUnknown *a1, struct ISearchProtocolUrl *a2)
{
  unsigned int v3; // esi
  void *ppvOut; // [rsp+20h] [rbp-1088h] BYREF
  __int64 v6; // [rsp+28h] [rbp-1080h] BYREF
  _BYTE v7[4176]; // [rsp+30h] [rbp-1078h] BYREF

  v3 = 0;
  if ( IUnknown_QueryService(a1, (const GUID *const)&SID_SNavBar, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &OID_OSearchControl,
           &GUID_111f7c32_0546_4227_8b7f_c53a0b114a0f,
           &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v6 + 96LL))(v6, v7, 2084LL) >= 0 )
        v3 = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v3;
}
