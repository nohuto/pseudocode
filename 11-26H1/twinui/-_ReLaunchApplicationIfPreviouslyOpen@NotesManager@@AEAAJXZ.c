/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180024550
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EEAAJXZ @ 0x1800237A0 (-PerformDelayedInitialization@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002102C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x180022A28 (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800244F8 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800246F0 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180024790 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180024848 (--1-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ @ 0x18002487C (-StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180025B00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetShouldApplicationRestart@NotesManager@@CAJPEA_N@Z @ 0x1800FC2CC (-_GetShouldApplicationRestart@NotesManager@@CAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1801E4AF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x180275E2C (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45e028afa451403ab174d330af078cd5___ @ 0x18027604C (Windows--Internal--ComTaskPool--QueueTask__lambda_45e028afa451403ab174d330af078cd5___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this)
{
  int v2; // edi
  int ShouldApplicationRestart; // eax
  unsigned int v4; // ebx
  char v5; // bl
  _WORD *v6; // rdx
  __int64 v7; // rcx
  int v9; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h]
  const wchar_t *v12; // [rsp+58h] [rbp-B0h]
  _BYTE v13[40]; // [rsp+60h] [rbp-A8h] BYREF
  void **v14; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v15[272]; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v16; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE v17[48]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v14);
  v14 = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::StartActivity((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)&v14);
  v2 = 0;
  LOBYTE(v9) = 0;
  ShouldApplicationRestart = NotesManager::_GetShouldApplicationRestart((bool *)&v9);
  v4 = ShouldApplicationRestart;
  if ( ShouldApplicationRestart >= 0 )
  {
    v5 = 0;
    if ( (_BYTE)v9 )
    {
      v6 = (_WORD *)*((_QWORD *)this + 55);
      if ( v6 )
      {
        if ( *v6 )
        {
          v5 = 1;
          std::wstring::wstring(v13, v6);
          LOBYTE(v9) = 1;
          NotesManagerTelemetry::LaunchApplication<bool>(&v9);
          std::wstring::wstring((__int64)v10);
          LODWORD(v11) = 1;
          v12 = L"/LaunchKind:Reboot";
          v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_45e028afa451403ab174d330af078cd5___(v7, v10);
          std::wstring::~wstring((__int64)v10);
          std::wstring::~wstring((__int64)v13);
        }
      }
    }
    NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(
      (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)&v14,
      v5);
    if ( v2 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3C,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v2,
        v9);
    v4 = v2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE10,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ShouldApplicationRestart,
      v9);
  }
  v14 = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v14);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v17);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v16);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>(v15);
  return v4;
}
