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
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // si
  char v10; // bp
  __int64 v11; // rbx
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  struct _LUID v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v2 + 27) & 0x20) != 0 && (*(_BYTE *)(v2 + 26) & 0x20) == 0 )
  {
    v3 = *(Gre::Base **)a1;
    v14 = 0LL;
    if ( GetRenderAdapterLuidForWindow(v3, &v14) )
    {
      v4 = *((_QWORD *)a1 + 5);
      v15 = 0LL;
      v5 = ValidateHmonitorNoRip(*(_QWORD *)(v4 + 256));
      if ( (int)DrvGetRenderAdapterLuidFromHDEV(*(_QWORD *)(v5 + 80), (__int64)&v15) >= 0 && v15 != v14 )
      {
        *((_DWORD *)a1 + 95) &= ~0x20000u;
        v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v11 = *(_QWORD *)a1;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v10,
            *(void **)(UserSessionState + 70528),
            4u,
            7u,
            0xBu,
            (GUID *)&WPP_71f8d09f95ed3e08e8078f1f0bf717c9_Traceguids,
            v11);
        }
        GreLockVisRgn();
        RecreateRedirectionBitmap((struct _POINTL **)a1, 0, 0, 0, 0, 0LL);
        GreUnlockVisRgn(v13);
      }
    }
  }
}
