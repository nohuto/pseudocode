/*
 * XREFs of ?EnsureVailPerFrameDataHostReaderQueue@CSuperWetSource@@QEAAJI@Z
 * Callers:
 *     ?EnqueueComputeScribbleOnHost@CGenericInk@@UEAAJ_KPEAVCComputeScribble@@@Z
 *     ?SendMessageToHostForCreation@CSuperWetSource@@QEAAJ_K@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCSharedCircularQueueProducer@@U?$default_delete@VCSharedCircularQueueProducer@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Create@CSharedCircularQueueProducer@@SAJV?$span@E$0?0@gsl@@IPEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CSuperWetSource::EnsureVailPerFrameDataHostReaderQueue(CSuperWetSource *this)
{
  __int64 v2; // rax
  int v3; // edi
  void *v5; // rax
  void *v6; // rcx
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  char *v9; // [rsp+30h] [rbp-28h] BYREF
  volatile __int32 **v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_QWORD *)this + 14) )
  {
    goto LABEL_14;
  }
  v9 = (char *)this + 112;
  v2 = *((_QWORD *)this + 17);
  v10 = 0LL;
  v11 = 1;
  if ( !v2 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  *(_QWORD *)v7 = 4096LL;
  v8 = v2;
  v3 = CSharedCircularQueueProducer::Create((__int64 *)v7, 0x80u, &v10);
  wil::details::out_param_t<std::unique_ptr<CSharedCircularQueueProducer>>::~out_param_t<std::unique_ptr<CSharedCircularQueueProducer>>((__int64)&v9);
  if ( v3 >= 0 )
  {
LABEL_14:
    if ( *((_QWORD *)this + 15) )
    {
      return 0LL;
    }
    v5 = MIDL_user_allocate(0x80uLL);
    v6 = (void *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = v5;
    if ( v6 )
    {
      operator delete(v6);
    }
    if ( *((_QWORD *)this + 15) )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        49LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\superwetsource.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      43LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\superwetsource.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
}
