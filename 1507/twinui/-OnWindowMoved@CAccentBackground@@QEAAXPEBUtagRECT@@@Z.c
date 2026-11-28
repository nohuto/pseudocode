/*
 * XREFs of ?OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z @ 0x180299220
 * Callers:
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 *     ?SetWindowRect@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x180291610 (-SetWindowRect@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 *     ?_UpdateAPVBackgroundPosition@CAccentBackground@@AEAAXUtagSIZE@@@Z @ 0x18029A9D0 (-_UpdateAPVBackgroundPosition@CAccentBackground@@AEAAXUtagSIZE@@@Z.c)
 *     ?_UpdateInitialYOffset@CAccentBackground@@AEAAXXZ @ 0x18029AA74 (-_UpdateInitialYOffset@CAccentBackground@@AEAAXXZ.c)
 *     ?s_GetAccentAssetSize@CAccentBackground@@CAXPEBUtagSIZE@@PEAW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18029ACA4 (-s_GetAccentAssetSize@CAccentBackground@@CAXPEBUtagSIZE@@PEAW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z.c)
 */

void __fastcall CAccentBackground::OnWindowMoved(RTL_SRWLOCK *this, const struct tagRECT *a2)
{
  __int64 v4; // rdx
  int v5; // [rsp+40h] [rbp+8h] BYREF
  struct tagSIZE v6; // [rsp+50h] [rbp+18h] BYREF

  if ( this[31].Ptr )
  {
    v6.cx = a2->right - a2->left;
    v6.cy = a2->bottom - a2->top;
    CAccentBackground::s_GetAccentAssetSize(&v6, (enum MOTIONBACKGROUND_SCALE_FACTOR *)&v5);
    if ( LODWORD(this[43].Ptr) == v5 )
    {
      AcquireSRWLockExclusive(this + 47);
      if ( *(float *)&this[49].Ptr == 0.0 )
      {
        (*(void (__fastcall **)(PVOID, const struct tagRECT *))(*(_QWORD *)this[31].Ptr + 88LL))(this[31].Ptr, a2);
      }
      else
      {
        LOBYTE(v4) = 1;
        (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)this[31].Ptr + 104LL))(this[31].Ptr, v4);
        (*(void (__fastcall **)(PVOID, const struct tagRECT *))(*(_QWORD *)this[31].Ptr + 88LL))(this[31].Ptr, a2);
        CAccentBackground::_UpdateInitialYOffset((CAccentBackground *)this);
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[31].Ptr + 104LL))(this[31].Ptr, 0LL);
      }
      ReleaseSRWLockExclusive(this + 47);
    }
    else
    {
      CAccentBackground::_RebuildScene(this, LODWORD(this[44].Ptr), 1LL);
    }
    CAccentBackground::_UpdateAPVBackgroundPosition((CAccentBackground *)this, v6);
  }
}
