/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x18026EE94
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1800519F4 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18009D8D0 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005026C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180092A40 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ??4?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801033F4 (--4-$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0ba1c02f6b0903730efd852999c4f3ee__&_ @ 0x180264BFC (Windows--Internal--ComTaskPool--QueueTask__lambda_0ba1c02f6b0903730efd852999c4f3ee__-_.c)
 *     _lambda_0ba1c02f6b0903730efd852999c4f3ee_::_lambda_0ba1c02f6b0903730efd852999c4f3ee_ @ 0x1802659C4 (_lambda_0ba1c02f6b0903730efd852999c4f3ee_--_lambda_0ba1c02f6b0903730efd852999c4f3ee_.c)
 *     _lambda_0ba1c02f6b0903730efd852999c4f3ee_::__lambda_0ba1c02f6b0903730efd852999c4f3ee_ @ 0x180266500 (_lambda_0ba1c02f6b0903730efd852999c4f3ee_--__lambda_0ba1c02f6b0903730efd852999c4f3ee_.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
        __int64 a1,
        _RTL_CRITICAL_SECTION *a2,
        int a3)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v14; // [rsp+50h] [rbp+20h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  v15 = 0LL;
  wil::EnterCriticalSection(&v14, (_RTL_CRITICAL_SECTION *)(a1 + 336));
  Microsoft::WRL::ComPtr<IImmersiveLayout>::operator=(&v15, (__int64 *)(a1 + 312));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v14);
  if ( v15 )
  {
    v14 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
    lambda_0ba1c02f6b0903730efd852999c4f3ee_::_lambda_0ba1c02f6b0903730efd852999c4f3ee_(v12, &v15, (__int64 *)&v14);
    v8 = (unsigned int)tls_index;
    v9 = 2;
    if ( a3 == 1 )
      v9 = 66;
    if ( dword_1804E1250 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1804E1250);
      if ( dword_1804E1250 == -1 )
      {
        dword_1804E1254 = SHTaskPoolGetUniqueContext(v8);
        Init_thread_footer(&dword_1804E1250);
      }
    }
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_0ba1c02f6b0903730efd852999c4f3ee____(v8, v9, v7, v12);
    v6 = v10;
    if ( v10 >= 0 )
    {
      lambda_0ba1c02f6b0903730efd852999c4f3ee_::__lambda_0ba1c02f6b0903730efd852999c4f3ee_(v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA55,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      lambda_0ba1c02f6b0903730efd852999c4f3ee_::__lambda_0ba1c02f6b0903730efd852999c4f3ee_(v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
  }
  else
  {
    v6 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  return v6;
}
