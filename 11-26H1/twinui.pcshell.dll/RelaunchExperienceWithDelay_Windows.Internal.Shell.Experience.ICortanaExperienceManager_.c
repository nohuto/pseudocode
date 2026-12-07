/*
 * XREFs of ??$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z
 * Callers:
 *     _lambda_c8c6bcdae749e4fc3a1182ab2efb8727_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@@012@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??$QueueTaskWithDelay@V_lambda_6a44b10efac5bc4f032f1190dbe27d08_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_6a44b10efac5bc4f032f1190dbe27d08_@@@Z
 *     ??0_lambda_6a44b10efac5bc4f032f1190dbe27d08_@@QEAA@AEBVCMarshaledInterface@@AEBQ6AXXZ@Z
 *     ??1?$ComPtr@UIScreenManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall RelaunchExperienceWithDelay<Windows::Internal::Shell::Experience::ICortanaExperienceManager>(
        IUnknown *a1,
        __int64 a2)
{
  int v2; // eax
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  _lambda_6a44b10efac5bc4f032f1190dbe27d08_ *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // r8
  int v9; // ebx
  void (*v11)(void); // [rsp+20h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v14; // [rsp+50h] [rbp+10h] BYREF
  int v15; // [rsp+58h] [rbp+18h] BYREF
  int v16; // [rsp+5Ch] [rbp+1Ch]
  IUnknown *v17; // [rsp+60h] [rbp+20h] BYREF

  v16 = HIDWORD(a2);
  v17 = a1;
  v14 = 0LL;
  v15 = 1;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &v14,
         &GUID_cc9f58c7_f178_47ce_b78c_6c5f88e13931,
         &v17,
         &v15,
         (__int64)StartWindowTelemetry::CortanaRecoveryDuringShutdown);
  if ( v2 < 0 )
  {
    v3 = (unsigned int)v2;
    v4 = 203LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)v3);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  v5 = _lambda_6a44b10efac5bc4f032f1190dbe27d08_::_lambda_6a44b10efac5bc4f032f1190dbe27d08_(
         (_lambda_6a44b10efac5bc4f032f1190dbe27d08_ *)v12,
         (const struct CMarshaledInterface *)&v14,
         &v11);
  v9 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_6a44b10efac5bc4f032f1190dbe27d08_>(
         v7,
         v6,
         v8,
         (volatile signed __int32 *)v5);
  Microsoft::WRL::ComPtr<IScreenManager>::~ComPtr<IScreenManager>(v12);
  if ( v9 < 0 )
  {
    v3 = (unsigned int)v9;
    v4 = 225LL;
    goto LABEL_5;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
}
