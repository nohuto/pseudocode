/*
 * XREFs of ?GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z @ 0x180558434
 * Callers:
 *     ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x1803ECF40 (-s_WizardThreadProc@CWizardThread@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x18055835C (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetPreferredHomeGroupPassword(struct IHomeGroupPassword **a1)
{
  HRESULT PreferredHomeGroupId; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v5; // [rsp+38h] [rbp-20h] BYREF

  *a1 = 0LL;
  PreferredHomeGroupId = GetPreferredHomeGroupId(&v5);
  if ( PreferredHomeGroupId >= 0 )
  {
    PreferredHomeGroupId = CoCreateInstance(
                             &CLSID_HomeGroupPassword,
                             0LL,
                             1u,
                             &GUID_d75646d9_47c4_4b4f_99b8_dacac8401713,
                             (LPVOID *)SecuritySet);
    if ( PreferredHomeGroupId >= 0 )
    {
      PreferredHomeGroupId = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)SecuritySet + 24LL))(
                               *(_QWORD *)SecuritySet,
                               &v5);
      if ( PreferredHomeGroupId >= 0 )
        PreferredHomeGroupId = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IHomeGroupPassword **))SecuritySet)(
                                 *(_QWORD *)SecuritySet,
                                 &GUID_06f5ad81_ac49_4557_b4a5_d7e9013329fc,
                                 a1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return (unsigned int)PreferredHomeGroupId;
}
