/*
 * XREFs of ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z @ 0x18046DE4C
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18046A980 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800BB1AC (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046A450 (-IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV-$CDSA@UtagITEMKEY@@@@@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18046DF60 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 */

__int64 __fastcall CEnumTask::_MergeEnum(CEnumTask *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int ItemKeyDSA; // esi
  __int64 v10; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+48h] [rbp-50h] BYREF

  ItemKeyDSA = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, GUID *, __int64 *))(*(_QWORD *)a6 + 72LL))(
                 a6,
                 0LL,
                 0LL,
                 49LL,
                 1,
                 &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
                 &v11);
  if ( ItemKeyDSA >= 0 )
  {
    v10 = 0LL;
    ItemKeyDSA = IKA_CreateItemKeyDSA(v11, (struct _DSA **)&v10);
    if ( ItemKeyDSA >= 0 )
    {
      ItemKeyDSA = CEnumTask::_MergeEnumToView(a1, a2, a5, a6, (__int64)&v10);
      CDSA_Base<int>::Destroy((struct _DSA **)&v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)ItemKeyDSA;
}
