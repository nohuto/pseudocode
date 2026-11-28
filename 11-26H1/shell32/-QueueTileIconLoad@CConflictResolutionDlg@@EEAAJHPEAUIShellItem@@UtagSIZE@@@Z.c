/*
 * XREFs of ?QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z @ 0x1803BF730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013C904 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18013CA68 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2b28fb2845f82419e85539178dfd0291___ @ 0x1803BD144 (Windows--Internal--ComTaskPool--QueueTask__lambda_2b28fb2845f82419e85539178dfd0291___.c)
 *     ??$make_shared@UTileIconChannel@CConflictResolutionDlg@@$$V@std@@YA?AV?$shared_ptr@UTileIconChannel@CConflictResolutionDlg@@@0@XZ @ 0x1803BD73C (--$make_shared@UTileIconChannel@CConflictResolutionDlg@@$$V@std@@YA-AV-$shared_ptr@UTileIconChan.c)
 *     _lambda_2b28fb2845f82419e85539178dfd0291_::__lambda_2b28fb2845f82419e85539178dfd0291_ @ 0x1803BD884 (_lambda_2b28fb2845f82419e85539178dfd0291_--__lambda_2b28fb2845f82419e85539178dfd0291_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803C1F40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CConflictResolutionDlg::QueueTileIconLoad(
        CConflictResolutionDlg *this,
        int a2,
        IUnknown *a3,
        struct tagSIZE a4)
{
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  HRESULT AgileReference; // eax
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v16; // rax
  IAgileReference *v17; // rax
  unsigned int v18; // ebx
  RTL_SRWLOCK *v19; // [rsp+20h] [rbp-68h] BYREF
  std::_Ref_count_base *v20; // [rsp+28h] [rbp-60h]
  _QWORD v21[3]; // [rsp+30h] [rbp-58h] BYREF
  int v22; // [rsp+48h] [rbp-40h]
  struct tagSIZE v23; // [rsp+4Ch] [rbp-3Ch]
  IAgileReference *ppAgileReference; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
  if ( !*((_QWORD *)this + 15) )
  {
    v8 = std::make_shared<CConflictResolutionDlg::TileIconChannel,>(&v19);
    v9 = *v8;
    v10 = v8[1];
    *v8 = 0LL;
    v8[1] = 0LL;
    *((_QWORD *)this + 15) = v9;
    v11 = (std::_Ref_count_base *)*((_QWORD *)this + 16);
    *((_QWORD *)this + 16) = v10;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    wil::AcquireSRWLockExclusive(&v19, *((RTL_SRWLOCK **)this + 15));
    *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 1);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
  }
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     a3,
                     &ppAgileReference);
  v14 = AgileReference;
  if ( AgileReference >= 0 )
  {
    v16 = *((_QWORD *)this + 16);
    if ( v16 )
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
    v21[0] = *((_QWORD *)this + 15);
    v21[1] = *((_QWORD *)this + 16);
    v17 = ppAgileReference;
    ppAgileReference = 0LL;
    v21[2] = v17;
    v22 = a2;
    v23 = a4;
    v18 = Windows::Internal::ComTaskPool::QueueTask__lambda_2b28fb2845f82419e85539178dfd0291___(v13, (__int64)v21);
    lambda_2b28fb2845f82419e85539178dfd0291_::__lambda_2b28fb2845f82419e85539178dfd0291_((__int64)v21);
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&ppAgileReference);
    return v18;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6CA,
      (int)"shell\\shell32\\conflictresolutiondlg.cpp",
      (const char *)(unsigned int)AgileReference);
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&ppAgileReference);
    return v14;
  }
}
