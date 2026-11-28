/*
 * XREFs of ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1800BC078
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1800FB960 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800BC1CC (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800FE25C (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     ?close@?$close_invoke_helper@$00P6AXPEAG@Z$1?SysFreeString@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x180361F84 (-close@-$close_invoke_helper@$00P6AXPEAG@Z$1-SysFreeString@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetTaskSchedulerTask(
        struct ITaskService *a1,
        const unsigned __int16 *a2,
        struct IRegisteredTask **a3)
{
  BSTR v5; // rbx
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const unsigned __int16 *v12; // [rsp+38h] [rbp+10h] BYREF
  BSTR v13; // [rsp+40h] [rbp+18h] BYREF

  v12 = a2;
  *a3 = 0LL;
  v5 = SysAllocString(L"\\Microsoft\\Windows\\Shell\\CreateObjectTask");
  v13 = v5;
  if ( !v5 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (int)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)0x8007000ELL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v13);
    return v6;
  }
  v12 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct ITaskService *, _QWORD, const unsigned __int16 **))a1->lpVtbl->GetFolder)(
         a1,
         0LL,
         &v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(const unsigned __int16 *, BSTR, struct IRegisteredTask **))(*(_QWORD *)v12 + 104LL))(
            v12,
            v5,
            a3);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (int)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)v10);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v12);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v13);
      return v6;
    }
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v12);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v13);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (int)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v8);
    if ( v12 )
      (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v12 + 16LL))(v12);
    wil::details::close_invoke_helper<1,void (*)(unsigned short *),&void SysFreeString(unsigned short *),unsigned short *>::close(v5);
    return v9;
  }
}
