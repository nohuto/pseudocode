/*
 * XREFs of ?GetSQMIDForTopViewFromSite@@YAIPEAUIUnknown@@@Z @ 0x18042B36C
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x18027C030 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x18050503C (-GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z.c)
 */

__int64 __fastcall GetSQMIDForTopViewFromSite(struct IUnknown *a1)
{
  unsigned int SQMIDForTopView; // esi
  const struct TOPVIEWKEY *v2; // rdx
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF
  BOOL v6[2]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v7[32]; // [rsp+48h] [rbp-30h] BYREF

  SQMIDForTopView = -1;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    if ( SHGetItemFromObject((IUnknown *)ppvOut, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFViewObject,
             &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
             v6) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v6 + 24LL))(*(_QWORD *)v6, v7) >= 0 )
          SQMIDForTopView = SQM::GetSQMIDForTopView((SQM *)v7, v2);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 16LL))(*(_QWORD *)v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return SQMIDForTopView;
}
