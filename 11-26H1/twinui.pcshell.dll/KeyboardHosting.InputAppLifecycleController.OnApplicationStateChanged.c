/*
 * XREFs of ?OnApplicationStateChanged@InputAppLifecycleController@KeyboardHosting@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VInputAppLifecycleController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVInputAppLifecycleController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::OnApplicationStateChanged(
        __int64 a1,
        __int64 a2,
        int a3)
{
  char v6; // r12
  __int64 v7; // rsi
  __int64 *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-39h] BYREF
  __int64 *v15; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v16[4]; // [rsp+30h] [rbp-29h] BYREF
  int v17; // [rsp+50h] [rbp-9h]
  char v18; // [rsp+54h] [rbp-5h]
  __int64 v19; // [rsp+58h] [rbp-1h]
  __int64 v20; // [rsp+60h] [rbp+7h]
  __int64 *v21[4]; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v6 = *(_BYTE *)(a1 + 493);
  v14 = 0LL;
  v15 = &v14;
  v7 = a1 - 8;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
  v9 = Microsoft::WRL::AsWeak<KeyboardHosting::InputAppLifecycleController>(v7, v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    std::wstring::wstring((__int64)v21, a2);
    std::wstring::wstring(v16, v21);
    v17 = a3;
    v18 = v6;
    v12 = v14;
    v19 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
    v20 = v7;
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___(
            v12,
            v11,
            *(_DWORD *)(a1 + 548),
            (__int64)v16);
    lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_((__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      599LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v10;
}
