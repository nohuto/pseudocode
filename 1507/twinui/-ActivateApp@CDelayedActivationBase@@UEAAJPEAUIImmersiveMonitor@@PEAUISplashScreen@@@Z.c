/*
 * XREFs of ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18004E410
 * Callers:
 *     _lambda_f68f68826bdf95a119de4176e65d829a_::operator() @ 0x18004C734 (_lambda_f68f68826bdf95a119de4176e65d829a_--operator().c)
 * Callees:
 *     ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18004E8B0 (-v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDelayedActivationBase::ActivateApp(
        CDelayedActivationBase *this,
        struct IImmersiveMonitor *a2,
        struct ISplashScreen *a3)
{
  __int64 (__fastcall *v4)(CDelayedTileActivation *__hidden, struct IImmersiveMonitor *, struct ISplashScreen *); // rsi
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdi

  v4 = *(__int64 (__fastcall **)(CDelayedTileActivation *__hidden, struct IImmersiveMonitor *, struct ISplashScreen *))(*((_QWORD *)this - 3) + 72LL);
  if ( v4 == CDelayedTileActivation::v_ActivateApp )
    v5 = CDelayedTileActivation::v_ActivateApp((CDelayedActivationBase *)((char *)this - 24), a2, a3);
  else
    v5 = v4((CDelayedActivationBase *)((char *)this - 24), a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = *((_QWORD *)this + 3);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  }
  return v6;
}
