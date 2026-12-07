/*
 * XREFs of GreAccNotifyWindow
 * Callers:
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     UnsetRedirectedWindow
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?vAccNotify@@YAXPEAU_SURFOBJ@@KPEAX@Z
 */

__int64 __fastcall GreAccNotifyWindow(Gre::Base *a1, void *a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  Gre::Base *v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  _OWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v4 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v12, v4);
  memset(v10, 0, sizeof(v10));
  PushThreadGuardedObject(
    (__int64)v10,
    (__int64)v10,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v11 = 0LL;
  v6 = Gre::Base::Globals(v5);
  LOBYTE(v7) = 5;
  v8 = HmgShareLock((__int64)v6, (__int64)a1, v7, 0LL);
  v11 = v8;
  if ( v8 )
  {
    vAccNotify((struct _SURFOBJ *)(v8 + 24), 5u, a2);
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v10);
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v12);
}
