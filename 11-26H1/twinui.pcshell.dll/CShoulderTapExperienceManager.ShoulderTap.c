/*
 * XREFs of ?ShoulderTap@CShoulderTapExperienceManager@@UEAAJPEAUHSTRING__@@000HHH000@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VShoulderTapExperienceManagerTelemetry@@@details@wil@@QEAAPEAVShoulderTapExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ShoulderTapExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?Reactivate@CShoulderTapExperienceManager@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?ShoulderTap_@ShoulderTapExperienceManagerTelemetry@@QEAAXPEBG00HHH@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 */

__int64 __fastcall CShoulderTapExperienceManager::ShoulderTap(
        HSTRING *this,
        HSTRING a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING a5,
        int a6,
        int a7,
        int a8,
        HSTRING a9,
        HSTRING a10,
        HSTRING string)
{
  const unsigned __int16 *StringRawBuffer; // r15
  const unsigned __int16 *v14; // r12
  const unsigned __int16 *v15; // r13
  __int64 v16; // rcx
  char IsEnabled; // al
  __int64 v18; // rcx
  int v19; // ebx
  int v20; // esi
  int v21; // r14d
  ShoulderTapExperienceManagerTelemetry *v22; // rcx
  int v23; // ebx
  __int64 v24; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  HSTRING v27; // [rsp+88h] [rbp+48h] BYREF
  HSTRING v28; // [rsp+90h] [rbp+50h] BYREF
  HSTRING v29; // [rsp+98h] [rbp+58h] BYREF

  v29 = a4;
  v28 = a3;
  v27 = a2;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v14 = WindowsGetStringRawBuffer(a10, 0LL);
  v15 = WindowsGetStringRawBuffer(a3, 0LL);
  IsEnabled = ShoulderTapExperienceManagerTelemetry::IsEnabled(v16);
  v19 = a8;
  v20 = a7;
  v21 = a6;
  if ( IsEnabled )
  {
    wil::details::static_lazy<ShoulderTapExperienceManagerTelemetry>::get(
      v18,
      (void (__cdecl *)())_lambda_43b277c613f9e9ea449b850c5995e33f_::_lambda_invoker_cdecl_);
    ShoulderTapExperienceManagerTelemetry::ShoulderTap_(v22, v15, v14, StringRawBuffer, v21, v20, v19);
  }
  Microsoft::WRL::Wrappers::HString::Set(this + 34, &v27);
  Microsoft::WRL::Wrappers::HString::Set(this + 35, &v28);
  Microsoft::WRL::Wrappers::HString::Set(this + 36, &v29);
  Microsoft::WRL::Wrappers::HString::Set(this + 37, &a5);
  *((_DWORD *)this + 76) = v21;
  *((_DWORD *)this + 77) = v20;
  *((_DWORD *)this + 78) = v19;
  Microsoft::WRL::Wrappers::HString::Set(this + 40, &a9);
  Microsoft::WRL::Wrappers::HString::Set(this + 41, &a10);
  Microsoft::WRL::Wrappers::HString::Set(this + 42, &string);
  if ( *((_DWORD *)this + 20) )
  {
    v23 = CShoulderTapExperienceManager::Reactivate((CShoulderTapExperienceManager *)this, 0);
    if ( v23 < 0 )
    {
      v24 = 219LL;
      goto LABEL_6;
    }
  }
  else
  {
    v23 = CSingleViewShellExperience::Show(
            (__int64)(this + 5),
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
    if ( v23 < 0 )
    {
      v24 = 215LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\shouldertapexperiencemanager.cpp",
        (const char *)(unsigned int)v23);
      return (unsigned int)v23;
    }
  }
  return 0LL;
}
