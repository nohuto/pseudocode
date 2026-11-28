/*
 * XREFs of ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1804BE698
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804BDDD0 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B76FC (-CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCal.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B7884 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?_FreeData@CMappingData@@AEAAXXZ @ 0x1804BD8E4 (-_FreeData@CMappingData@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeModeData(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct IUnknown *a4,
        __int64 a5)
{
  __int64 v6; // r12
  __int64 v8; // r8
  __int64 v9; // r14
  int Instance; // ebx
  __int64 v11; // r8
  const struct _GUID *v12; // r9
  struct IUnknown *v13; // r14
  struct IUnknown *v14; // rsi
  struct IUnknown *v17; // [rsp+58h] [rbp-60h] BYREF
  struct IUnknown *v18; // [rsp+60h] [rbp-58h] BYREF

  v6 = (int)a2;
  v8 = 56LL * (int)a2;
  v9 = v8 + a1;
  *(_DWORD *)(v8 + a1 + 588) = a2;
  Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)a3 + 24LL))(
               a3,
               a2,
               a1 + 600 + v8,
               v8 + a1 + 616,
               v8 + a1 + 624,
               v8 + a1 + 632,
               v8 + a1 + 608,
               v8 + a1 + 592,
               v8 + a1 + 636);
  if ( Instance < 0 )
  {
    CMappingData::_FreeData((LPVOID *)(v9 + 584));
  }
  else
  {
    *(_BYTE *)(v9 + 584) = 1;
    v17 = 0LL;
    Instance = CFreeThreadedConflictDialogProxyWrapper::CreateInstance(a5, v6, v11, (void **)&v17);
    if ( Instance >= 0 )
    {
      v18 = 0LL;
      Instance = CConflictDialogDataDecorator::CreateInstance(
                   a4,
                   (struct IConflictDialogCallback *)v17,
                   (const struct CMappingData *)(v9 + 584),
                   v12,
                   (void **)&v18);
      if ( Instance >= 0 )
      {
        v13 = v17;
        v14 = v18;
        Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64))v18->lpVtbl->QueryInterface)(
                     v18,
                     &GUID_a6a5d948_f63d_4e4c_beb4_40c5a5c1b7c7,
                     a1 + 544 + 24 * v6);
        if ( Instance >= 0 )
        {
          ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 536 + 24 * v6), v14);
          ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 552 + 24 * v6), v13);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  }
  return (unsigned int)Instance;
}
