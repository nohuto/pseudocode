/*
 * XREFs of ?PerformDelayedInitialization@TabletModePositioner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIScreenManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_78d9d294bca13c2c9c73145b005e9bab_::_lambda_78d9d294bca13c2c9c73145b005e9bab_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_78d9d294bca13c2c9c73145b005e9bab__&_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TabletModePositioner::PerformDelayedInitialization(TabletModePositioner *this)
{
  char *v1; // rbx
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(__int64, __int64, __int64 *); // rdi
  int v4; // eax
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v13; // [rsp+40h] [rbp+20h] BYREF
  __int64 v14; // [rsp+48h] [rbp+28h] BYREF
  char *v15; // [rsp+50h] [rbp+30h] BYREF

  v13 = 0LL;
  v1 = (char *)this - 24;
  v2 = *((_QWORD *)this + 53);
  v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = v3(v2, 2LL, &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      526LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v4);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    return v5;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, 3LL);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      527LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v6);
    v7 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v5;
  }
  v15 = v1;
  if ( v1 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  lambda_78d9d294bca13c2c9c73145b005e9bab_::_lambda_78d9d294bca13c2c9c73145b005e9bab_(&v14, (__int64 *)&v15);
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_78d9d294bca13c2c9c73145b005e9bab____(v8, &v14);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      537LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IScreenManager>::~ComPtr<IScreenManager>(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IScreenManager>::~ComPtr<IScreenManager>(&v14);
  if ( v1 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
