/*
 * XREFs of ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ
 * Callers:
 *     ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

__int64 __fastcall InputDialMenuStateModel::AbortMenuShowActivity(InputDialMenuStateModel *this)
{
  _DWORD *v1; // rax
  __int64 *v2; // rcx

  v1 = (_DWORD *)*((_QWORD *)this + 117);
  v2 = (__int64 *)((char *)this + 664);
  if ( *v1 == 1 )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v2,
      -2147467260);
  }
  return 0LL;
}
