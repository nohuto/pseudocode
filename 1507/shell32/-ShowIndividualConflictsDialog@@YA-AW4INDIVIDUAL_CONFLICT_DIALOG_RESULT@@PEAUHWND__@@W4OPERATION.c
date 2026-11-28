/*
 * XREFs of ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804529B8
 * Callers:
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ @ 0x18033289C (-LaunchConflictDialog@ConflictItemTile@@QEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x18044EB6C (-ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z.c)
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18045287C (-ShowDialog@IndividualConflictsDialogHWNDElement@@SA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUH.c)
 */

__int64 __fastcall ShowIndividualConflictsDialog(
        HWND a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64 *),
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v7; // esi
  __int64 (__fastcall **v10)(_QWORD, GUID *, __int64 *); // rax
  int v11; // ebx
  unsigned int v12; // r14d
  __int64 v13; // rax
  int v14; // eax
  struct IConflictDialogDataResponse *v18; // [rsp+58h] [rbp-29h] BYREF
  __int64 v19; // [rsp+60h] [rbp-21h] BYREF
  BOOL v20[2]; // [rsp+68h] [rbp-19h] BYREF

  v7 = 0;
  *a7 = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Du, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids);
  v10 = *a5;
  v19 = 0LL;
  v11 = (*v10)(a5, &GUID_cd904a72_e610_47b1_af43_2e47adb17c70, &v19);
  if ( v11 < 0 )
    goto LABEL_16;
  v18 = 0LL;
  v11 = ConflictDialogData_CreateInstanceOnNewSTAThread(&v18);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(struct IConflictDialogDataResponse *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v18 + 24LL))(
            v18,
            a5);
    if ( v11 >= 0 )
    {
      *(_QWORD *)v20 = 0LL;
      v11 = (**(__int64 (__fastcall ***)(struct IConflictDialogDataResponse *, GUID *, BOOL *))v18)(
              v18,
              &GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
              v20);
      if ( v11 >= 0 )
      {
        v12 = IndividualConflictsDialogHWNDElement::ShowDialog(a1, a2, a3, a4, *(__int64 *)v20, v19, a6);
        v13 = *(_QWORD *)v18;
        v14 = v12 == 2
            ? (*(__int64 (__fastcall **)(struct IConflictDialogDataResponse *, _QWORD *))(v13 + 32))(v18, a7)
            : (*(unsigned __int64 (__fastcall **)(struct IConflictDialogDataResponse *))(v13 + 40))(v18);
        v11 = v14;
        if ( v14 >= 0 )
          v7 = v12;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v20);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  if ( v11 < 0 )
  {
LABEL_16:
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x3Eu,
        (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
        v11);
  }
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  return v7;
}
