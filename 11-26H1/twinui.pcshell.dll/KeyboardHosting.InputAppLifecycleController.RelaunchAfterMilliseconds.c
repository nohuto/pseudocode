/*
 * XREFs of ?RelaunchAfterMilliseconds@InputAppLifecycleController@KeyboardHosting@@AEAAJI@Z
 * Callers:
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?OnApplicationStateChanged_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@_N@Z
 * Callees:
 *     ??$AsWeak@VInputAppLifecycleController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVInputAppLifecycleController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_676f17d1204e97ef4bccb8d314b44d98___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::RelaunchAfterMilliseconds(
        KeyboardHosting::InputAppLifecycleController *this,
        unsigned int a2)
{
  __int64 *v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rcx
  void *v10; // [rsp+20h] [rbp-38h]
  __int64 v11[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v15; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  v15 = &v14;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
  v5 = Microsoft::WRL::AsWeak<KeyboardHosting::InputAppLifecycleController>((__int64)this, v4);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = v14;
    v11[0] = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
    v11[1] = (__int64)this;
    v12 = a2;
    v7 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_676f17d1204e97ef4bccb8d314b44d98___(
           v8,
           v6,
           *((_DWORD *)this + 139),
           a2,
           v10,
           (__int64)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        970LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      940LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v7;
}
