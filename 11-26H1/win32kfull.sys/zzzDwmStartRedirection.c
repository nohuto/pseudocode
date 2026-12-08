/*
 * XREFs of ?zzzDwmStartRedirection@@YAJXZ
 * Callers:
 *     NtUserDwmKernelStartup
 * Callees:
 *     _GetProcessWindowStation
 *     bSetDevDragRect
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     DwmAsyncDesktopCreate
 *     DwmAsyncDesktopFree
 *     DwmAsyncNotifyForegroundChange
 *     DwmAsyncWindowNotificationsEnabled
 *     DwmAsyncWindowNotificationsStateSynced
 *     DwmNotifyChildrenAddRemove
 *     Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline
 *     GreDwmShutdown
 *     GreDwmStartup
 *     StopFade
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzEnableDwmPointerSupport
 */

__int64 zzzDwmStartRedirection(void)
{
  __int64 ProcessWindowStation; // rsi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  int RedirectionBitmap; // r14d
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 i; // rdi
  __int64 **v10; // rax
  __int64 v11; // rbx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 j; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 k; // rdi
  __int64 **v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rdx
  void *v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  void *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rdx
  void *v51; // rax
  void *v52; // rax
  void *v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 m; // rdi
  __int64 **v60; // rax
  __int64 v61; // rbx
  void *v62; // rax
  __int64 v63; // rbx
  __int64 v64; // rax
  _OWORD v66[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v67; // [rsp+40h] [rbp-10h]
  int v68; // [rsp+48h] [rbp-8h]
  __int64 v69; // [rsp+80h] [rbp+30h] BYREF

  v69 = 0LL;
  ProcessWindowStation = GetProcessWindowStation(0LL);
  if ( !(unsigned int)IsDwmApiPortRegistered() )
  {
    return (unsigned int)-1073741790;
  }
  v2 = *(unsigned int *)(ProcessWindowStation + 32);
  if ( (v2 & 4) != 0 )
  {
    return (unsigned int)-1073741790;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v2, v1);
    RedirectionBitmap = CreateOrGetRedirectionBitmap(
                          *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20312) + 8LL) + 24LL),
                          1,
                          0,
                          &v69);
    if ( RedirectionBitmap >= 0 )
    {
      v6 = v69;
      *(_QWORD *)(ProcessWindowStation + 88) = v69;
      if ( *(_QWORD *)(W32GetUserSessionState(v6, v4) + 20312) )
      {
        v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20312);
        for ( i = *(_QWORD *)(*(_QWORD *)(v8 + 40) + 16LL); i; i = *(_QWORD *)(i + 32) )
        {
          v10 = *(__int64 ***)(i + 8);
          v11 = **v10;
          v12 = (void *)ReferenceDwmApiPort(*v10, v7);
          DwmAsyncDesktopCreate(v12, v11);
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)i, 1);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 44160) )
      {
        StopFade(v14, v13);
      }
      v15 = W32GetUserSessionState(v14, v13);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v15 + 58104) + 40LL), 0LL, 0LL, 0);
      v18 = W32GetUserSessionState(v17, v16);
      if ( (unsigned int)GreDwmStartup(*(Gre::Base **)(*(_QWORD *)(v18 + 58104) + 40LL)) )
      {
        zzzEnableDwmPointerSupport(1LL, 0LL);
        if ( *(_QWORD *)(W32GetUserSessionState(v22, v21) + 20312) )
        {
          v24 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 20312);
          for ( j = *(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL); j; j = *(_QWORD *)(j + 32) )
          {
            RedirectionBitmap = zzzComposeDesktop((struct tagDESKTOP *)j, v23);
            if ( RedirectionBitmap < 0 )
            {
              UnlockUpdatesForDwm();
              v29 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20312);
              for ( k = *(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL); k; k = *(_QWORD *)(k + 32) )
              {
                zzzDecomposeDesktop((struct tagDESKTOP *)k, 0);
                DwmNotifyChildrenAddRemove((struct tagDESKTOP *)k, 0);
                v31 = *(__int64 ***)(k + 8);
                v32 = **v31;
                v34 = (void *)ReferenceDwmApiPort(*v31, v33);
                DwmAsyncDesktopFree(v34, v32);
              }
              v35 = *(_QWORD *)(ProcessWindowStation + 88);
              if ( v35 )
              {
                v36 = W32GetUserSessionState(v29, v28);
                DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 20312) + 8LL) + 24LL), v35, 1);
              }
              v37 = W32GetUserSessionState(v29, v28);
              GreDwmShutdown(*(Gre::Base **)(*(_QWORD *)(v37 + 58104) + 40LL));
              v40 = W32GetUserSessionState(v39, v38);
              bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v40 + 58104) + 40LL), 0LL, 0LL, 0);
              break;
            }
          }
        }
        v42 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 20312);
        if ( (*(_DWORD *)(v42 + 48) & 0x400) != 0 )
        {
          v43 = (void *)ReferenceDwmApiPort(v42, v41);
          DwmAsyncWindowNotificationsEnabled(v43);
          if ( *(_QWORD *)(W32GetUserSessionState(v45, v44) + 20056) )
          {
            v47 = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 20056);
            if ( *(_QWORD *)(v47 + 144) )
            {
              v48 = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 20056);
              v49 = **(_QWORD **)(v48 + 144);
              v51 = (void *)ReferenceDwmApiPort(v48, v50);
              DwmAsyncNotifyForegroundChange(v51, v49);
            }
          }
          v52 = (void *)ReferenceDwmApiPort(v47, v46);
          DwmAsyncWindowNotificationsStateSynced(v52);
        }
        v53 = (void *)ReferenceDwmApiPort(v42, v41);
        if ( v53 )
        {
          v68 = 1073741896;
          v67 = 0LL;
          memset(v66, 0, sizeof(v66));
          LODWORD(v66[0]) = 2883588;
          WORD2(v66[0]) = 0x8000;
          LpcRequestPort((__int64)v53, (__int64)v66);
          ObfDereferenceObject(v53);
        }
        UnlockUpdatesForDwm();
        *(_DWORD *)(ProcessWindowStation + 32) |= 0x200u;
      }
      else
      {
        v54 = W32GetUserSessionState(v20, v19);
        bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v54 + 58104) + 40LL), 0LL, 0LL, 0);
        if ( *(_QWORD *)(W32GetUserSessionState(v56, v55) + 20312) )
        {
          v58 = *(_QWORD *)(W32GetUserSessionState(v58, v57) + 20312);
          for ( m = *(_QWORD *)(*(_QWORD *)(v58 + 40) + 16LL); m; m = *(_QWORD *)(m + 32) )
          {
            DwmNotifyChildrenAddRemove((struct tagDESKTOP *)m, 0);
            if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
            {
              v60 = *(__int64 ***)(m + 8);
              v61 = **v60;
              v62 = (void *)ReferenceDwmApiPort(*v60, v57);
              DwmAsyncDesktopFree(v62, v61);
            }
          }
        }
        v63 = *(_QWORD *)(ProcessWindowStation + 88);
        if ( v63 )
        {
          v64 = W32GetUserSessionState(v58, v57);
          DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v64 + 20312) + 8LL) + 24LL), v63, 1);
        }
      }
    }
  }
  return (unsigned int)RedirectionBitmap;
}
