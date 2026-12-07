/*
 * XREFs of GreAddLogicalSurfaceToDirtyQueue
 * Callers:
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     GreAddBitmapD3DDirtyRgn
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall GreAddLogicalSurfaceToDirtyQueue(Gre::Base *a1, unsigned int a2, __int64 a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // r14
  __int64 v7; // rdi
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // esi
  _OWORD v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h]
  int v17; // [rsp+48h] [rbp-B8h]
  _DWORD v18[4]; // [rsp+50h] [rbp-B0h] BYREF
  Gre::Base *v19; // [rsp+60h] [rbp-A0h]
  unsigned int v20; // [rsp+68h] [rbp-98h]
  __int64 v21; // [rsp+70h] [rbp-90h]

  v6 = Gre::Base::Globals(a1);
  memset_0(v18, 0, 0x438uLL);
  v18[0] = 6;
  v20 = a2;
  v19 = a1;
  v21 = a3;
  v7 = *((_QWORD *)v6 + 543);
  if ( v7 )
  {
    GreAcquirePushLockExclusive(*((_QWORD *)v6 + 543));
  }
  memset(v15, 0, sizeof(v15));
  PushThreadGuardedObject(
    (__int64)v15,
    (__int64)v15,
    (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
  v16 = 0LL;
  v17 = 0;
  if ( a1
    && (v9 = Gre::Base::Globals(v8),
        LOBYTE(v10) = 18,
        v11 = HmgLock((__int64)v9, (__int64)a1, v10, 0LL),
        (v16 = v11) != 0) )
  {
    v12 = v11 + 256;
    if ( v11 != -256 )
    {
      GreAcquirePushLockExclusive(v11 + 256);
      v11 = v16;
    }
    EtwGdiSysMemToken((unsigned __int8)-__CFSHR__(*(_DWORD *)(v11 + 244), 2), a2, (__int64)v19, v21);
    if ( __CFSHR__(*(_DWORD *)(v16 + 244), 2) )
    {
      v13 = SfmTokenArray::AddNotificationToken(*((_QWORD *)v6 + 543) + 8LL, (__int64)v18);
      if ( !v13 )
      {
        SfmSignalTokenEvent();
      }
    }
    else
    {
      v13 = SfmTokenArray::AddNotificationToken(v16 + 216, (__int64)v18);
    }
    if ( v12 )
    {
      GreReleasePushLockExclusive(v12);
    }
  }
  else
  {
    v13 = -1073741816;
  }
  SFMLOGICALSURFACEREF_vDestructor((__int64)v15);
  PopThreadGuardedObject((__int64)v15);
  if ( v7 )
  {
    GreReleasePushLockExclusive(v7);
  }
  return v13;
}
