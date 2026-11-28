/*
 * XREFs of ?_EnableCreateCopy@CSummaryPage@@AEAAHXZ @ 0x18037DD64
 * Callers:
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x18037E1B0 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001E2B8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSummaryPage::_EnableCreateCopy(struct IShellItemArray **this)
{
  unsigned int v1; // esi
  void *v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF
  BOOL v5[2]; // [rsp+40h] [rbp-18h] BYREF

  v1 = 1;
  if ( (int)IShellItemArray_GetItemAt(this[8], 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, &v4) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v4 + 24LL))(
             v4,
             0LL,
             &BHID_Transfer,
             &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
             v5) >= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 16LL))(*(_QWORD *)v5);
      else
        v1 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
