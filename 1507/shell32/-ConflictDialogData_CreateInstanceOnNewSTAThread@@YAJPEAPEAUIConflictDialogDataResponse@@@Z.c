/*
 * XREFs of ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x18044EB6C
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804529B8 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall ConflictDialogData_CreateInstanceOnNewSTAThread(struct IConflictDialogDataResponse **a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  int v4; // edi
  __int64 v5; // rcx
  signed int Error; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  Windows::Internal::ComTaskPool::CThread *v9; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Du, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids);
  v9 = 0LL;
  v8 = -2147467259;
  v2 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v3[1] = &v8;
    *v3 = &v9;
    if ( SHCreateThread(
           CConflictDialogData::s_DialogDataWorkerProc,
           v3,
           0x78u,
           CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc) )
    {
      v4 = v8;
      v3 = 0LL;
      if ( v8 < 0 )
        goto LABEL_9;
      *a1 = 0LL;
      v4 = -2147467259;
      if ( v9 )
        v4 = CMarshaledInterface::_Unmarshal(
               (CMarshaledInterface *)&v9,
               &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
               (void **)a1,
               1);
    }
    else
    {
      Error = ResultFromKnownLastError();
      v4 = Error;
      v5 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
      {
LABEL_24:
        if ( v4 >= 0 )
          goto LABEL_13;
        goto LABEL_10;
      }
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x4Eu,
        (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
        Error);
    }
    v5 = WPP_GLOBAL_Control;
    goto LABEL_24;
  }
  v4 = -2147024882;
LABEL_9:
  v5 = WPP_GLOBAL_Control;
LABEL_10:
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 2) != 0 )
    WPP_SF_d(*(_QWORD *)(v5 + 16), 0x4Fu, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids, v4);
LABEL_13:
  if ( v3 )
  {
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v3 + 2);
    CZeroInitNew::operator delete(v3);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v9);
  return (unsigned int)v4;
}
