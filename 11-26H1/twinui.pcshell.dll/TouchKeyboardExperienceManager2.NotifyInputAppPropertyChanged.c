/*
 * XREFs of ?NotifyInputAppPropertyChanged@TouchKeyboardExperienceManager2@@UEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager2@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager2@@PEAVWeakRef@01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_da86ed8d661c25183b18c02454e8bd0c_::__lambda_da86ed8d661c25183b18c02454e8bd0c_
 *     _lambda_da86ed8d661c25183b18c02454e8bd0c_::_lambda_da86ed8d661c25183b18c02454e8bd0c_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3f0c3f3b9dac8c91239cd11dbc79c661___
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall TouchKeyboardExperienceManager2::NotifyInputAppPropertyChanged(
        TouchKeyboardExperienceManager2 *this,
        HSTRING a2,
        HSTRING a3)
{
  PCWSTR StringRawBuffer; // rdx
  PCWSTR v6; // rdx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // [rsp+30h] [rbp-C8h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-C0h] BYREF
  int v17[8]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 *v18[4]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v19[10]; // [rsp+80h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring((__int64)v18, (__int64)StringRawBuffer);
  v6 = WindowsGetStringRawBuffer(a3, 0LL);
  std::wstring::wstring((__int64)v17, (__int64)v6);
  v15 = 0LL;
  v16 = &v15;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v16);
  v8 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager2>((__int64)this - 144, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v16 = (__int64 *)((char *)this - 144);
    v11 = lambda_da86ed8d661c25183b18c02454e8bd0c_::_lambda_da86ed8d661c25183b18c02454e8bd0c_(
            v19,
            &v15,
            (__int64 *)&v16,
            v18,
            (__int64 **)v17);
    v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_3f0c3f3b9dac8c91239cd11dbc79c661___(
            v13,
            v12,
            *((_DWORD *)this + 79),
            (__int64)v11);
    lambda_da86ed8d661c25183b18c02454e8bd0c_::__lambda_da86ed8d661c25183b18c02454e8bd0c_(v19);
    if ( v14 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v18);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        773LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v18);
      return (unsigned int)v14;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      648LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v18);
    return v9;
  }
}
