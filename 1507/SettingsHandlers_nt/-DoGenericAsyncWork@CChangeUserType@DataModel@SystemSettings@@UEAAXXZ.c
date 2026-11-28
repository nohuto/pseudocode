/*
 * XREFs of ?DoGenericAsyncWork@CChangeUserType@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C0680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x18019F548 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$CopyLocal@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserData@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B89F4 (--$CopyLocal@UIUserData@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$ComP.c)
 *     ?ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z @ 0x1801C0CB0 (-ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CChangeUserType::DoGenericAsyncWork(
        SystemSettings::DataModel::CChangeUserType *this)
{
  unsigned int *Value; // rbx
  unsigned int v3; // ecx
  const unsigned __int16 *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  unsigned int *v9[4]; // [rsp+30h] [rbp-20h] BYREF
  DWORD v10; // [rsp+80h] [rbp+30h] BYREF
  int v11; // [rsp+88h] [rbp+38h] BYREF
  HWND v12; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+98h] [rbp+48h] BYREF

  v9[1] = (unsigned int *)-2LL;
  Value = (unsigned int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = (unsigned int *)&TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v9[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Cu,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Cu,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        &asc_180277440[479LL - v3],
        this);
  }
  v12 = 0LL;
  if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserData>(
              (__int64)this + 224,
              (__int64 *)&v12) >= 0
    && SystemSettings::DataModel::ExecuteUserAdminFlowWait(
         *((SystemSettings::DataModel **)this + 30),
         v12,
         (struct IUserData *)L"EditUser",
         v4) >= 0
    && (int)RoInitialize(1LL) >= 0 )
  {
    v11 = 0;
    v9[0] = (unsigned int *)&v11;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
      (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
      v9);
    RoUninitialize(v6, v5, v7);
  }
  *((_QWORD *)this + 30) = 0LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Du,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Du,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        &asc_180277440[479LL - v8],
        this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
}
