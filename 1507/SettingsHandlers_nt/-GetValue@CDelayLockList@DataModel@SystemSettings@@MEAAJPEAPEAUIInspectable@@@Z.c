/*
 * XREFs of ?GetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801D6CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@DelayLockListGetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D60CC (--$Start@$$$V@DelayLockListGetValue@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1DelayLockListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D6460 (--1DelayLockListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?_IsInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D9878 (-_IsInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::GetValue(
        SystemSettings::DataModel::CDelayLockList *this,
        struct IInspectable **a2)
{
  char *v4; // rbx
  int String; // eax
  unsigned int v6; // ebx
  _BYTE v8[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SignInOptionsPageTelemetry::DelayLockListGetValue::Start<>(
    (SignInOptionsPageTelemetry::DelayLockListGetValue *)v8,
    (char)a2);
  *a2 = 0LL;
  if ( SystemSettings::DataModel::CDelayLockList::_IsInitialized(this) )
  {
    v4 = (char *)this + 8 * *((_QWORD *)this + 39);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4 + 264);
    *a2 = (struct IInspectable *)*((_QWORD *)v4 + 33);
LABEL_5:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v8, 0);
    v6 = 0;
    goto LABEL_6;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a2);
  v6 = String;
  if ( String >= 0 )
    goto LABEL_5;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    494LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\machinelock.cpp",
    (const char *)(unsigned int)String);
LABEL_6:
  SignInOptionsPageTelemetry::DelayLockListGetValue::~DelayLockListGetValue((SignInOptionsPageTelemetry::DelayLockListGetValue *)v8);
  return v6;
}
