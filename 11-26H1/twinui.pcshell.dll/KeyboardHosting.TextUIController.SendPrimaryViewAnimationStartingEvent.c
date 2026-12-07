/*
 * XREFs of ?SendPrimaryViewAnimationStartingEvent@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@@Z
 * Callers:
 *     ?OnAnimationGapTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 * Callees:
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TextUIController::SendPrimaryViewAnimationStartingEvent(
        KeyboardHosting::TextUIController *this,
        const struct tagRECT *a2)
{
  __int64 v2; // rdx
  __int128 *v3; // rcx
  __int64 v4; // r8
  __int128 v5; // xmm0
  __int64 v6; // rcx
  __int64 v7; // r8
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)&a2[7], a2) )
  {
    v5 = *(_OWORD *)(v2 + 96);
  }
  else
  {
    v5 = *v3;
  }
  v6 = *(_QWORD *)(v4 + 112);
  v7 = *(unsigned int *)(v4 + 616);
  v9 = v5;
  return (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v6 + 64LL))(v6, &v9, v7);
}
