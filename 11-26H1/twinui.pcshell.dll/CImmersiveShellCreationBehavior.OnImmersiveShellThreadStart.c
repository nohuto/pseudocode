/*
 * XREFs of ?OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@VCComAwareThreadRefHost@@A6AJPEAJPEAPEAUIUnknown@@@Z@wil@@YA?AV?$unique_ptr@VCComAwareThreadRefHost@@U?$default_delete@VCComAwareThreadRefHost@@@wistd@@@wistd@@A6AJPEAJPEAPEAUIUnknown@@@Z@Z
 *     ??$make_unique_nothrow@VCThreadRefHost@@A6AJPEAJPEAPEAUIUnknown@@@Z@wil@@YA?AV?$unique_ptr@VCThreadRefHost@@U?$default_delete@VCThreadRefHost@@@wistd@@@wistd@@A6AJPEAJPEAPEAUIUnknown@@@Z@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61026373@@@details@wil@@QEAA_NXZ
 *     ?reset@?$unique_ptr@VCThreadRefHost@@U?$default_delete@VCThreadRefHost@@@wistd@@@wistd@@QEAAXPEAVCThreadRefHost@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsOleInitializePresent
 */

__int64 __fastcall CImmersiveShellCreationBehavior::OnImmersiveShellThreadStart(CImmersiveShellCreationBehavior *this)
{
  HRESULT v2; // edi
  __int64 v3; // rdx
  CThreadRefHost **unique; // rax
  CThreadRefHost *v6; // rdx
  void (__fastcall ***v7)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rcx
  CThreadRefHost **v8; // rax
  CThreadRefHost *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void (__fastcall ***v11)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+30h] [rbp+8h] BYREF

  v2 = CImmersiveShellCreationBehavior::ValidateThread((CImmersiveShellCreationBehavior *)((char *)this - 32));
  if ( v2 < 0 )
  {
    v3 = 861LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  if ( !*((_BYTE *)this + 16) && IsOleInitializePresent() )
  {
    v2 = OleInitialize(0LL);
    if ( v2 < 0 )
    {
      v3 = 868LL;
      goto LABEL_3;
    }
    *((_BYTE *)this + 16) = 1;
  }
  if ( *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61026373>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61026373>::GetImpl'::`2'::impl) )
  {
    unique = wil::make_unique_nothrow<CComAwareThreadRefHost,long (&)(long *,IUnknown * *)>((CThreadRefHost **)&v11);
    v6 = *unique;
    *unique = 0LL;
    wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))this + 3,
      (__int64 (__fastcall ***)(_QWORD, __int64))v6);
    v7 = v11;
    v11 = 0LL;
    if ( v7 )
    {
      (**v7)((__int64 (__fastcall ***)(_QWORD, __int64))v7, 1LL);
    }
  }
  else
  {
    v8 = wil::make_unique_nothrow<CThreadRefHost,long (&)(long *,IUnknown * *)>((CThreadRefHost **)&v11);
    v9 = *v8;
    *v8 = 0LL;
    wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))this + 3,
      (__int64 (__fastcall ***)(_QWORD, __int64))v9);
    wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))&v11,
      0LL);
  }
  if ( *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    887LL,
    (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
