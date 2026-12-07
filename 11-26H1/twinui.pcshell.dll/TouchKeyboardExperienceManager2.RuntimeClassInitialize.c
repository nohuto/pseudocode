/*
 * XREFs of ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManager2@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager2@@@Z
 * Callees:
 *     ??$?4U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@$0A@@?$unique_ptr@VInvocationMethodTracker@KeyboardHosting@@U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$AsWeak@VTouchKeyboardExperienceManager2@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager2@@PEAVWeakRef@01@@Z
 *     ??$make_unique@VInvocationMethodTracker@KeyboardHosting@@$$V$0A@@std@@YA?AV?$unique_ptr@VInvocationMethodTracker@KeyboardHosting@@U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@@0@XZ
 *     ??$make_unique@VTextUIViewRegistry@KeyboardHosting@@PEAUITextUIViewSink@2@$0A@@std@@YA?AV?$unique_ptr@VTextUIViewRegistry@KeyboardHosting@@U?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@@0@$$QEAPEAUITextUIViewSink@KeyboardHosting@@@Z
 *     ??$MakeAndInitialize@VTextUIController@KeyboardHosting@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTextUIController@KeyboardHosting@@@Z
 *     ??1?$unique_ptr@VInvocationMethodTracker@KeyboardHosting@@U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VTextUIViewRegistry@KeyboardHosting@@U?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??R?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@QEBAXPEAVTextUIViewRegistry@KeyboardHosting@@@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?reset@?$com_ptr_t@VTextUIController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::RuntimeClassInitialize(TouchKeyboardExperienceManager2 *this)
{
  CImmersiveShellComponent *v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // edi
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  RTL_SRWLOCK **v12; // rax
  __int64 v13; // rcx
  void *v14; // rdx
  void **v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v19; // [rsp+30h] [rbp+8h] BYREF
  void *v20; // [rsp+38h] [rbp+10h] BYREF

  v2 = (TouchKeyboardExperienceManager2 *)((char *)this + 48);
  try
  {
    v3 = CImmersiveShellComponent::RegisterServiceInformation(v2, &IID_ITouchKeyboardExperienceManager);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v7 = CImmersiveShellComponent::RegisterServiceInformation(
             (TouchKeyboardExperienceManager2 *)((char *)this + 48),
             &GUID_c9969d8d_c814_50fd_9f55_84a54e9453fc);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v19 = &TouchKeyboardExperienceManager2::s_weakInstance;
        v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v19);
        v10 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager2>((__int64)this, v9);
        v11 = v10;
        if ( v10 >= 0 )
        {
          v19 = (__int64 *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL));
          v12 = std::make_unique<KeyboardHosting::TextUIViewRegistry,KeyboardHosting::ITextUIViewSink *,0>(
                  (RTL_SRWLOCK **)&v20,
                  (void **)&v19);
          v13 = (__int64)*v12;
          *v12 = 0LL;
          v14 = (void *)*((_QWORD *)this + 51);
          *((_QWORD *)this + 51) = v13;
          if ( v14 )
          {
            std::default_delete<KeyboardHosting::TextUIViewRegistry>::operator()(v13, v14);
          }
          std::unique_ptr<KeyboardHosting::TextUIViewRegistry>::~unique_ptr<KeyboardHosting::TextUIViewRegistry>(&v20);
          v15 = (void **)std::make_unique<KeyboardHosting::InvocationMethodTracker,,0>(&v19);
          std::unique_ptr<KeyboardHosting::InvocationMethodTracker>::operator=<std::default_delete<KeyboardHosting::InvocationMethodTracker>,0>(
            (void **)this + 47,
            v15);
          std::unique_ptr<KeyboardHosting::InvocationMethodTracker>::~unique_ptr<KeyboardHosting::InvocationMethodTracker>((void **)&v19);
          wil::com_ptr_t<KeyboardHosting::TextUIController,wil::err_exception_policy>::reset((__int64 *)this + 56);
          v16 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::TextUIController,KeyboardHosting::TextUIController,>((KeyboardHosting::TextUIController **)this + 56);
          v17 = v16;
          if ( v16 >= 0 )
          {
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              83LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
              (const char *)(unsigned int)v16);
            result = v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            68LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
            (const char *)(unsigned int)v10);
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          67LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v7);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        66LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v3);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x57,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                           v5);
  }
  return result;
}
