/*
 * XREFs of ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessRotationEvent(InputDialMenuStateModel *this, unsigned int a2)
{
  DWORD v4; // edx
  _QWORD *v5; // rdi
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // r9d
  int v13[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"ProcessRotationEventActivity");
  *(_QWORD *)v13 = &InputDial::InputDialTelemetry::ProcessRotationEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessRotationEventActivity *)v13);
  v5 = (_QWORD *)((char *)this + 360);
  if ( *((_DWORD *)this + 4) == 2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 40LL))(*v5);
    InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 4);
  }
  v6 = *((_DWORD *)this + 4);
  if ( v6 != 4 )
  {
    if ( ((v6 - 1) & 0xFFFFFFFB) == 0 || !*((_DWORD *)this + 92) && !v6 )
    {
      InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 1);
      v7 = InputGlobalToolHandler::ExecuteCommand(*((InputGlobalToolHandler **)this + 49), a2, v10, v11);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 973LL;
        goto LABEL_11;
      }
    }
LABEL_12:
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v13, v4);
    v8 = 0;
    goto LABEL_13;
  }
  InputDialMenuStateModel::UpdateToolIndexOnRotation(this, a2);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 48LL))(*v5, *((unsigned int *)this + 162));
  v8 = v7;
  if ( v7 >= 0 )
  {
    goto LABEL_12;
  }
  v9 = 965LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v7);
LABEL_13:
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::~ProcessRotationEventActivity((InputDial::InputDialTelemetry::ProcessRotationEventActivity *)v13);
  return v8;
}
