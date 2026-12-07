/*
 * XREFs of _lambda_4637121c97463dde84d1e4eb150ea79f_::operator()
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_4637121c97463dde84d1e4eb150ea79f__Windows::Internal::CMarshaledInterfaceResult_Windows::Foundation::Collections::IVectorView_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults_______::Run
 * Callees:
 *     ??$CreateExternalObjectVector@VGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@V?$AgileVector@PEAVGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@4Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@4785@$0A@@4Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$AgileVector@PEAVGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@4Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@4785@$0A@@1234@@Z
 *     ??$wait_for_completion@PEAVGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@V?$ComPtr@UIGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?get@?$static_lazy@VTaskFlowDataEngineTelemetry@@@details@wil@@QEAAPEAVTaskFlowDataEngineTelemetry@@P6AXXZ@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall lambda_4637121c97463dde84d1e4eb150ea79f_::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  int v3; // r12d
  __int64 *v4; // rax
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, GUID *, GUID *, __int64 **); // rdi
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int CurrentActivityForViewOperation; // eax
  unsigned int v15; // r15d
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, GUID *, ApplicationViewHelpers **); // rsi
  int v19; // eax
  struct IApplicationView *v20; // rdx
  __int64 WindowForView; // r9
  __int64 v22; // rcx
  __int64 (__fastcall *v23)(__int64, __int64, _QWORD); // rax
  int v24; // eax
  int v25; // r8d
  int v26; // eax
  __int64 v27; // rcx
  const char *v28; // r9
  __int64 v29; // rax
  int v30; // eax
  IUnknown *v32; // rdi
  __int64 *v33; // rax
  IAgileReference **v34; // rbx
  int ppv; // [rsp+20h] [rbp-E8h]
  __int64 v36; // [rsp+30h] [rbp-D8h] BYREF
  __int64 *v37; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+40h] [rbp-C8h] BYREF
  int v39; // [rsp+48h] [rbp-C0h]
  IUnknown *pUnk; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v41; // [rsp+58h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A8h] BYREF
  ApplicationViewHelpers *v43; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v45; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v46[136]; // [rsp+80h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  _QWORD *v48; // [rsp+110h] [rbp+8h]
  unsigned int v50; // [rsp+120h] [rbp+18h] BYREF
  __int64 *v51; // [rsp+128h] [rbp+20h] BYREF

  v48 = (_QWORD *)a1;
  v2 = a2;
  v45 = (_QWORD *)a1;
  v3 = 0;
  LODWORD(v51) = 0;
  v4 = wil::details::static_lazy<TaskFlowDataEngineTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_fac79a549a8b210f59d21e9b666a8346_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v46,
    (struct wil::details::IFailureCallback *)v4,
    "TaskFlowDataEngineTelemetry.GetCurrentActivityForAllViewsAsync.AsyncOperation");
  v41 = 0LL;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v41);
  v5 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         4u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &v41);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      431LL,
      (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
      (const char *)(unsigned int)v5);
LABEL_30:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v41);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v46);
    return v6;
  }
  v37 = 0LL;
  v7 = v41;
  v8 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 **))(*(_QWORD *)v41 + 24LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v37);
  v9 = v8(v7, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, &v37);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      434LL,
      (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
      (const char *)(unsigned int)v9);
LABEL_29:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
    goto LABEL_30;
  }
  v36 = 0LL;
  v10 = *v37;
  v36 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 24))(v37, &v36);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 437LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
      (const char *)(unsigned int)v11);
LABEL_28:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
    goto LABEL_29;
  }
  v50 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v36 + 24LL))(v36, &v50);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 440LL;
    goto LABEL_7;
  }
  v38 = 0LL;
  CurrentActivityForViewOperation = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults *>,0>>(
                                      v13,
                                      &v38);
  v6 = CurrentActivityForViewOperation;
  if ( CurrentActivityForViewOperation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      444LL,
      (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
      (const char *)(unsigned int)CurrentActivityForViewOperation);
LABEL_27:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v38);
    goto LABEL_28;
  }
  v15 = 0;
  v39 = 0;
  v16 = v38;
  while ( v15 < v50 )
  {
    v43 = 0LL;
    v17 = v36;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, ApplicationViewHelpers **))(*(_QWORD *)v36 + 32LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v43);
    try
    {
      v19 = v18(v17, v15, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v43);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          450LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v19,
          ppv);
      }
      WindowForView = ApplicationViewHelpers::GetWindowForView(
                        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v43,
                        v20);
      v42 = 0LL;
      v22 = *v48 + 24LL;
      v23 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 48LL);
      v42 = 0LL;
      v24 = v23(v22, WindowForView, &v42);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          454LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v24,
          ppv);
      }
      wil::wait_for_completion<Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults *,Microsoft::WRL::ComPtr<Windows::Internal::Data::Activities::IGetCurrentActivityForViewOperationResults>>(
        &v44,
        v42,
        v25);
      v3 |= 1u;
      LODWORD(v51) = v3;
      v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 104LL))(v16, v44);
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          457LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v26,
          ppv);
      }
      v27 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v42);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v43);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1CA,
        (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
        v28);
      v2 = a2;
      v16 = v38;
      v15 = v39;
      v3 = (int)v51;
      v48 = v45;
    }
    v39 = ++v15;
  }
  pUnk = 0LL;
  v29 = *(_QWORD *)v16;
  pUnk = 0LL;
  v30 = (*(__int64 (__fastcall **)(__int64, IUnknown **))(v29 + 64))(v16, &pUnk);
  v6 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      462LL,
      (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
      (const char *)(unsigned int)v30);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
    goto LABEL_27;
  }
  v32 = pUnk;
  v51 = (__int64 *)(v2 + 16);
  v33 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v51);
  v34 = (IAgileReference **)v33;
  if ( v32 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
    RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_b8b1e07f_4293_5ac2_b3fe_9365ac66d3f2, v32, v34);
  }
  else
  {
    v45 = 0LL;
    v51 = (__int64 *)*v33;
    *v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v38);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v41);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v46);
  return 0LL;
}
