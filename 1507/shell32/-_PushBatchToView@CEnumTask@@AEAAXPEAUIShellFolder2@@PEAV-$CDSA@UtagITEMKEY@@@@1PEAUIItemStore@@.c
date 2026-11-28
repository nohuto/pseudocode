/*
 * XREFs of ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x18046E2B8
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18046A980 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046D7C4 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18046DBEC (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800BB1AC (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateChangeRecordArray @ 0x180502C08 (CreateChangeRecordArray.c)
 *     CreateItemKeyArray @ 0x180502CA0 (CreateItemKeyArray.c)
 */

BOOL __fastcall CEnumTask::_PushBatchToView(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v10; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+48h] [rbp-50h] BYREF
  BOOL v12[2]; // [rsp+50h] [rbp-48h] BYREF

  if ( (int)CreateChangeRecordArray(a5, a1 + 176, a3, v12) >= 0 )
  {
    if ( (int)CreateItemKeyArray(a3, 1LL, &v10) >= 0 )
    {
      if ( (int)CreateItemKeyArray(a4, 1LL, &v11) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _DWORD, __int64))(**(_QWORD **)(a1 + 224) + 32LL))(
          *(_QWORD *)(a1 + 224),
          a2,
          v10,
          v11,
          *(_QWORD *)v12,
          0LL,
          0,
          a1 + 184);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
  }
  return CDSA_Base<int>::Destroy((struct _DSA **)(a1 + 176));
}
