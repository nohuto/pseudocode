/*
 * XREFs of ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHandler@@@Z @ 0x18021BA50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_9fc94d21f183ab677b68d83a8859f594_@@QEAA@PEAVStringFeedbackEngineExternal@@AEBUEventRegistrationToken@@@Z @ 0x1801B4148 (--0_lambda_9fc94d21f183ab677b68d83a8859f594_@@QEAA@PEAVStringFeedbackEngineExternal@@AEBUEventRe.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1801E4CE4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801E5A80 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAVStringFeedbackItem@2345@@Foundation@Windows@@V_lambda_28acb87489551a820b16ad4caa530280_@@@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAVStringFeedbackItem@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAV_lambda_28acb87489551a820b16ad4caa530280_@@@Z @ 0x18021AFC4 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Inte.c)
 *     ??$emplace@AEAKAEAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAKAEAUEventRegistrationToken@@@Z @ 0x18021B244 (--$emplace@AEAKAEAUEventRegistrationToken@@@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall StringFeedbackEngineExternal::AddCaptureProcessedEventHandler(
        StringFeedbackEngineExternal *this,
        struct ICaptureProcessedEventHandler *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64, struct EventRegistrationToken *); // rbx
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v11[4]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]
  char v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct ICaptureProcessedEventHandler *v16; // [rsp+90h] [rbp+30h] BYREF
  struct EventRegistrationToken v17; // [rsp+98h] [rbp+38h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+40h] BYREF
  struct ICaptureProcessedEventHandler *v19; // [rsp+A8h] [rbp+48h] BYREF

  v19 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
  v17.value = 0LL;
  v4 = *((_QWORD *)this + 1);
  v5 = *(__int64 (__fastcall **)(__int64, __int64, struct EventRegistrationToken *))(*(_QWORD *)v4 + 88LL);
  v16 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
  v6 = wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,_lambda_28acb87489551a820b16ad4caa530280_>(
         &v18,
         (__int64)&v16);
  v7 = v5(v4, *v6, &v17);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x56,
      (int)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v7,
      v11[0]);
  v8 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v16 )
    (*(void (__fastcall **)(struct ICaptureProcessedEventHandler *))(*(_QWORD *)v16 + 16LL))(v16);
  v13 = *(_OWORD *)_lambda_9fc94d21f183ab677b68d83a8859f594_::_lambda_9fc94d21f183ab677b68d83a8859f594_(
                     (_lambda_9fc94d21f183ab677b68d83a8859f594_ *)v12,
                     this,
                     &v17);
  v14 = 1;
  std::unique_lock<std::mutex>::unique_lock<std::mutex>(
    (__int64)v11,
    (StringFeedbackEngineExternal *)((char *)this + 16));
  ++*((_DWORD *)this + 40);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::emplace<unsigned long &,EventRegistrationToken &>(
    (float *)this + 24,
    (__int64)v12,
    (unsigned __int8 *)this + 160,
    &v17);
  v9 = *((_DWORD *)this + 40);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  if ( a2 )
    (*(void (__fastcall **)(struct ICaptureProcessedEventHandler *))(*(_QWORD *)a2 + 16LL))(a2);
  return v9;
}
