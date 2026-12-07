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
  int v1; // edx
  __int64 v2; // r8
  int v3; // ecx
  __int64 UserSessionState; // rax
  int v5; // edx
  __int64 v6; // r8
  int RedirectionBitmap; // r14d
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 i; // rdi
  __int64 **v13; // rax
  __int64 v14; // rbx
  void *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 j; // rbx
  int v37; // edx
  int v38; // ecx
  __int64 v39; // r8
  int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 k; // rdi
  __int64 v45; // r8
  __int64 **v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rdx
  void *v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rax
  int v53; // edx
  int v54; // ecx
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  void *v59; // rax
  int v60; // edx
  int v61; // ecx
  __int64 v62; // r8
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // rbx
  __int64 v69; // rdx
  void *v70; // rax
  void *v71; // rax
  void *v72; // rbx
  __int64 v73; // rax
  int v74; // edx
  int v75; // ecx
  __int64 v76; // r8
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 m; // rdi
  __int64 **v81; // rax
  __int64 v82; // rbx
  void *v83; // rax
  __int64 v84; // rbx
  __int64 v85; // rax
  _OWORD v87[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v88; // [rsp+40h] [rbp-10h]
  int v89; // [rsp+48h] [rbp-8h]
  __int64 v90; // [rsp+80h] [rbp+30h] BYREF

  v90 = 0LL;
  ProcessWindowStation = GetProcessWindowStation(0LL);
  if ( !(unsigned int)IsDwmApiPortRegistered() )
  {
    return (unsigned int)-1073741790;
  }
  v3 = *(_DWORD *)(ProcessWindowStation + 32);
  if ( (v3 & 4) != 0 )
  {
    return (unsigned int)-1073741790;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v3, v1, v2);
    RedirectionBitmap = CreateOrGetRedirectionBitmap(
                          *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20312) + 8LL) + 24LL),
                          1,
                          0,
                          &v90);
    if ( RedirectionBitmap >= 0 )
    {
      v8 = v90;
      *(_QWORD *)(ProcessWindowStation + 88) = v90;
      if ( *(_QWORD *)(W32GetUserSessionState(v8, v5, v6) + 20312) )
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20312);
        for ( i = *(_QWORD *)(*(_QWORD *)(v10 + 40) + 16LL); i; i = *(_QWORD *)(i + 32) )
        {
          v13 = *(__int64 ***)(i + 8);
          v14 = **v13;
          v15 = (void *)ReferenceDwmApiPort(*v13, v9);
          DwmAsyncDesktopCreate(v15, v14);
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)i, 1, v16);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 44160) )
      {
        StopFade(v18, v17, v19, v20);
      }
      v21 = W32GetUserSessionState(v18, v17, v19);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v21 + 58104) + 40LL), 0LL, 0LL, 0);
      v25 = W32GetUserSessionState(v23, v22, v24);
      if ( (unsigned int)GreDwmStartup(*(Gre::Base **)(*(_QWORD *)(v25 + 58104) + 40LL)) )
      {
        zzzEnableDwmPointerSupport(1LL, 0LL, v28, v29);
        if ( *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 20312) )
        {
          v34 = *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 20312);
          for ( j = *(_QWORD *)(*(_QWORD *)(v34 + 40) + 16LL); j; j = *(_QWORD *)(j + 32) )
          {
            RedirectionBitmap = zzzComposeDesktop((struct tagDESKTOP *)j, v33, v35);
            if ( RedirectionBitmap < 0 )
            {
              UnlockUpdatesForDwm();
              v41 = *(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 20312);
              for ( k = *(_QWORD *)(*(_QWORD *)(v41 + 40) + 16LL); k; k = *(_QWORD *)(k + 32) )
              {
                zzzDecomposeDesktop((struct tagDESKTOP *)k, 0, v42, v43);
                DwmNotifyChildrenAddRemove((struct tagDESKTOP *)k, 0, v45);
                v46 = *(__int64 ***)(k + 8);
                v47 = **v46;
                v49 = (void *)ReferenceDwmApiPort(*v46, v48);
                DwmAsyncDesktopFree(v49, v47);
              }
              v50 = *(_QWORD *)(ProcessWindowStation + 88);
              if ( v50 )
              {
                v51 = W32GetUserSessionState(v41, v40, v42);
                DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 20312) + 8LL) + 24LL), v50, 1);
              }
              v52 = W32GetUserSessionState(v41, v40, v42);
              GreDwmShutdown(*(Gre::Base **)(*(_QWORD *)(v52 + 58104) + 40LL));
              v56 = W32GetUserSessionState(v54, v53, v55);
              bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v56 + 58104) + 40LL), 0LL, 0LL, 0);
              break;
            }
          }
        }
        v58 = *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 20312);
        if ( (*(_DWORD *)(v58 + 48) & 0x400) != 0 )
        {
          v59 = (void *)ReferenceDwmApiPort(v58, v57);
          DwmAsyncWindowNotificationsEnabled(v59);
          if ( *(_QWORD *)(W32GetUserSessionState(v61, v60, v62) + 20056) )
          {
            v64 = *(_QWORD *)(W32GetUserSessionState(v64, v63, v65) + 20056);
            if ( *(_QWORD *)(v64 + 144) )
            {
              v67 = *(_QWORD *)(W32GetUserSessionState(v64, v63, v66) + 20056);
              v68 = **(_QWORD **)(v67 + 144);
              v70 = (void *)ReferenceDwmApiPort(v67, v69);
              DwmAsyncNotifyForegroundChange(v70, v68);
            }
          }
          v71 = (void *)ReferenceDwmApiPort(v64, v63);
          DwmAsyncWindowNotificationsStateSynced(v71);
        }
        v72 = (void *)ReferenceDwmApiPort(v58, v57);
        if ( v72 )
        {
          v89 = 1073741896;
          v88 = 0LL;
          memset(v87, 0, sizeof(v87));
          LODWORD(v87[0]) = 2883588;
          WORD2(v87[0]) = 0x8000;
          LpcRequestPort((__int64)v72, (__int64)v87);
          ObfDereferenceObject(v72);
        }
        UnlockUpdatesForDwm();
        *(_DWORD *)(ProcessWindowStation + 32) |= 0x200u;
      }
      else
      {
        v73 = W32GetUserSessionState(v27, v26, v28);
        bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v73 + 58104) + 40LL), 0LL, 0LL, 0);
        if ( *(_QWORD *)(W32GetUserSessionState(v75, v74, v76) + 20312) )
        {
          v78 = *(_QWORD *)(W32GetUserSessionState(v78, v77, v79) + 20312);
          for ( m = *(_QWORD *)(*(_QWORD *)(v78 + 40) + 16LL); m; m = *(_QWORD *)(m + 32) )
          {
            DwmNotifyChildrenAddRemove((struct tagDESKTOP *)m, 0, v79);
            if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
            {
              v81 = *(__int64 ***)(m + 8);
              v82 = **v81;
              v83 = (void *)ReferenceDwmApiPort(*v81, v77);
              DwmAsyncDesktopFree(v83, v82);
            }
          }
        }
        v84 = *(_QWORD *)(ProcessWindowStation + 88);
        if ( v84 )
        {
          v85 = W32GetUserSessionState(v78, v77, v79);
          DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v85 + 20312) + 8LL) + 24LL), v84, 1);
        }
      }
    }
  }
  return (unsigned int)RedirectionBitmap;
}
