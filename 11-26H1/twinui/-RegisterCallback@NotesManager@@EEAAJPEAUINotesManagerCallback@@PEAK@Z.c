/*
 * XREFs of ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x1802779B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x1802760E0 (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::_lambda_c08980453fdf8db8b180efb9baf16203_ @ 0x180276438 (_lambda_c08980453fdf8db8b180efb9baf16203_--_lambda_c08980453fdf8db8b180efb9baf16203_.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180276454 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x180276AB8 (--1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x180277D28 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802781EC (-Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::RegisterCallback(
        NotesManager *this,
        struct INotesManagerCallback *a2,
        unsigned int *a3)
{
  RTL_SRWLOCK **v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-1A8h] BYREF
  struct INotesManagerCallback *v11; // [rsp+28h] [rbp-1A0h] BYREF
  _QWORD v12[4]; // [rsp+30h] [rbp-198h] BYREF
  _QWORD v13[42]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v11 = a2;
  *(_QWORD *)v10 = a3;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"RegisterCallback");
  v13[0] = &NotesManagerTelemetry::RegisterCallback::`vftable';
  NotesManagerTelemetry::RegisterCallback::StartActivity((NotesManagerTelemetry::RegisterCallback *)v13, a2);
  v6 = (RTL_SRWLOCK **)lambda_c08980453fdf8db8b180efb9baf16203_::_lambda_c08980453fdf8db8b180efb9baf16203_(
                         v12,
                         (__int64)this - 136,
                         &v11,
                         v10);
  v7 = wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___(v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    NotesManagerTelemetry::RegisterCallback::Stop((NotesManagerTelemetry::RegisterCallback *)v13, *a3);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98F,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7);
  }
  NotesManagerTelemetry::RegisterCallback::~RegisterCallback((NotesManagerTelemetry::RegisterCallback *)v13);
  return v8;
}
