/*
 * XREFs of ?RecreateRedirectionBitmapIfAdapterChanged@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxNotifyMonitorChanged
 * Callees:
 *     ?GetRenderAdapterLuidForWindow@@YA_NPEAUHWND__@@PEAU_LUID@@@Z
 *     RecreateRedirectionBitmap
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall RecreateRedirectionBitmapIfAdapterChanged(struct tagWND *a1)
{
  __int64 v2; // rcx
  Gre::Base *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  char v7; // si
  char v8; // bp
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  struct _LUID v12; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v2 + 27) & 0x20) != 0 && (*(_BYTE *)(v2 + 26) & 0x20) == 0 )
  {
    v3 = *(Gre::Base **)a1;
    v12 = 0LL;
    if ( GetRenderAdapterLuidForWindow(v3, &v12) )
    {
      v4 = *((_QWORD *)a1 + 5);
      v13 = 0LL;
      v5 = ValidateHmonitorNoRip(*(_QWORD *)(v4 + 256));
      if ( (int)DrvGetRenderAdapterLuidFromHDEV(*(_QWORD *)(v5 + 80), (__int64)&v13) >= 0 && v13 != v12 )
      {
        *((_DWORD *)a1 + 95) &= ~0x20000u;
        v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v9 = *(_QWORD *)a1;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v7,
            v8,
            *(void **)(UserSessionState + 70528),
            4u,
            7u,
            0xBu,
            (GUID *)&WPP_71f8d09f95ed3e08e8078f1f0bf717c9_Traceguids,
            v9);
        }
        GreLockVisRgn();
        RecreateRedirectionBitmap((struct _POINTL **)a1, 0, 0, 0, 0, 0LL);
        GreUnlockVisRgn(v11);
      }
    }
  }
}
