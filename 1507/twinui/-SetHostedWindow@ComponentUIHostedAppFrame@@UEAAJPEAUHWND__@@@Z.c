/*
 * XREFs of ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x1803F6D30
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F5698 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x1803F61D8 (-EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x180531500 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedAppFrame::SetHostedWindow(ComponentUIHostedAppFrame *this, HWND a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  Microsoft::WRL::Details::WeakReferenceImpl **v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  HWND v10; // rdi
  _QWORD *v11; // rax
  int started; // eax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v17; // [rsp+60h] [rbp+18h]

  *((_QWORD *)this + 22) = a2;
  if ( !SetPropW(a2, L"CrossProcessParentHWND", *((HANDLE *)this + 13)) )
  {
    v4 = 320LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW(*((HWND *)this + 13), L"CrossProcessChildHWND", *((HANDLE *)this + 22)) )
  {
    v4 = 321LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( *((_QWORD *)this + 21) )
  {
    v15 = 0LL;
    v17 = &v16;
    v6 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&v16, (_QWORD *)this + 21);
    v7 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
           v6,
           (__int64 *)&v15);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x146,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      return v8;
    }
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v15 + 24LL))(v15, *((_QWORD *)this + 22));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  v9 = *((_QWORD *)this + 13);
  v10 = (HWND)*((_QWORD *)this + 22);
  v11 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v11;
  if ( v11 )
  {
    *v11 = &CCrashDetector::CLambdaHandler<_lambda_9ee6a3fef54a10c2473f61948ce11f57_>::`vftable';
    v11[1] = v9;
  }
  started = CCrashDetector::_StartMonitoringThreadOfWindow(
              (char *)this + 192,
              v10,
              (struct CCrashDetector::CHandler *)v11);
  v8 = started;
  if ( started < 0 )
  {
    v13 = 331LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)started);
    return v8;
  }
  started = ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(
              (ComponentUIHostedAppFrame *)((char *)this - 8),
              *((HWND *)this + 22));
  v8 = started;
  if ( started < 0 )
  {
    v13 = 333LL;
    goto LABEL_15;
  }
  return 0LL;
}
