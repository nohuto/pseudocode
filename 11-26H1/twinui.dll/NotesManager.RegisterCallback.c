/*
 * XREFs of ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z
 *     __security_check_cookie
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::_lambda_c08980453fdf8db8b180efb9baf16203_
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___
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
  volatile signed __int32 *v13[42]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v11 = a2;
  *(_QWORD *)v10 = a3;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"RegisterCallback");
  v13[0] = (volatile signed __int32 *)&NotesManagerTelemetry::RegisterCallback::`vftable';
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
      2447LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7);
  }
  NotesManagerTelemetry::RegisterCallback::~RegisterCallback(v13);
  return v8;
}
