/*
 * XREFs of ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x1800CA290 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800CA3A0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x1800CB8C0 (-IsDead@CCollapsingClient@@UEBAHXZ.c)
 *     ?Flush@CLocalInterruptSource@@UEAAJXZ @ 0x1800CC120 (-Flush@CLocalInterruptSource@@UEAAJXZ.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800CCC60 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ @ 0x1800CD180 (-v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ.c)
 *     ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x1800CD190 (-IsDead@CRegisteredClient@@UEBAHXZ.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800CD350 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x1800CD3C8 (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800CD41C (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800CE50C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1800CE5A8 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800CE718 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800CEBC0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _GetInterruptItem @ 0x180129E18 (_GetInterruptItem.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18025295C (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_WndProc(HWND hWnd, UINT Msg, void *a3, struct _DEV_BROADCAST_HANDLE *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // r15
  LONG_PTR v10; // r13
  struct CHANGELOCK *v11; // rax
  struct CHANGELOCK *v12; // rsi
  __int64 v13; // rax
  _QWORD *v14; // r15
  const ITEMIDLIST *v15; // r13
  const ITEMIDLIST *v16; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v17; // r9
  ULONGLONG TickCount64; // rax
  unsigned __int64 v19; // rcx
  ULONGLONG v20; // rax
  ULONGLONG v21; // rcx
  HWND v23; // rcx
  _QWORD *v24; // rbx
  CLocalInterruptSource *v25; // rdi
  __int64 (__fastcall *v26)(CLocalInterruptSource *__hidden); // rsi
  __int64 **v27; // rax
  int v28; // ecx
  __int64 *v29; // rsi
  CCollapsingClient *v30; // rdi
  HWND v31; // rcx
  void (__fastcall *v32)(HWND, __int64, __int64); // r13
  int v33; // r14d
  _DWORD *v34; // rax
  PVOID v35; // r15
  __int64 (__fastcall *v36)(CCollapsingClient *); // rbx
  int v37; // eax
  int v38; // r12d
  void (__fastcall *v39)(CAnyAlias *, const struct CNotifyEvent *, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rbx
  HANDLE v40; // rax
  int v41; // eax
  CChangeNotify *v42; // r13
  __int64 *v43; // rdi
  __int64 **v44; // rax
  __int64 (__fastcall *v45)(CRegisteredClient *__hidden); // rdx
  CRegisteredClient *v46; // rbx
  unsigned int v47; // r12d
  __int64 (__fastcall *v48)(CRegisteredClient *__hidden); // rsi
  void (__fastcall *v49)(HWND, __int64, __int64); // r13
  __int64 (__fastcall *v50)(CRegisteredClient *__hidden); // rsi
  _DWORD *v51; // rax
  bool v52; // zf
  PVOID v53; // rsi
  __int64 (__fastcall *v54)(CRegisteredClient *__hidden); // r14
  int IsDead; // eax
  __int64 (__fastcall *v56)(CRegisteredClient *__hidden); // r14
  int v57; // eax
  int v58; // r15d
  void (__fastcall *v59)(CRegisteredClient *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // r14
  HANDLE ProcessHeap; // rax
  HWND v61; // rcx
  bool v62; // cc
  unsigned int v63; // [rsp+40h] [rbp-49h]
  int v64; // [rsp+44h] [rbp-45h]
  __int64 **v65; // [rsp+48h] [rbp-41h]
  int v66; // [rsp+58h] [rbp-31h]
  CChangeNotify *v67; // [rsp+60h] [rbp-29h]
  LPVOID pv; // [rsp+70h] [rbp-19h] BYREF
  BOOL SecuritySet[2]; // [rsp+78h] [rbp-11h] BYREF
  ULONG_PTR dwResult; // [rsp+80h] [rbp-9h] BYREF
  ULONG_PTR lpdwResult; // [rsp+88h] [rbp-1h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v67 = (CChangeNotify *)WindowLongPtrW;
  v10 = WindowLongPtrW;
  if ( Msg != 1027 )
  {
    if ( Msg != 275 )
    {
      if ( Msg > 0x401 )
      {
        switch ( Msg )
        {
          case 0x402u:
          case 0x409u:
            v9 = CChangeNotify::_DeregisterClientByID(
                   (CChangeNotify *)WindowLongPtrW,
                   Msg,
                   (unsigned int)a3,
                   (unsigned int)a4);
            break;
          case 0x404u:
            goto LABEL_31;
          case 0x406u:
            v9 = CChangeNotify::_OnSuspendResume((CChangeNotify *)WindowLongPtrW, a3, (unsigned int)a4);
            break;
          case 0x407u:
            return v9;
          case 0x408u:
            SHCreateThread(_AutorunPromptThreadProc, a3, 0x28u, 0LL);
            break;
          case 0x40Au:
            CChangeNotify::_FlushDelayNotifications((CChangeNotify *)WindowLongPtrW);
            break;
          default:
            return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)a4);
        }
      }
      else if ( Msg == 1025 )
      {
        return CChangeNotify::_OnChangeRegistration((CChangeNotify *)WindowLongPtrW, a3, (unsigned int)a4);
      }
      else if ( Msg == 537 )
      {
        CChangeNotify::_OnDeviceBroadcast((CChangeNotify *)WindowLongPtrW, (unsigned __int64)a3, a4);
      }
      else
      {
        return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)a4);
      }
      return v9;
    }
    if ( a3 == (void *)3 )
    {
      KillTimer(*(HWND *)(WindowLongPtrW + 24), 3uLL);
      CoFreeUnusedLibraries();
      RtlFlushHeaps();
      *(_BYTE *)(v10 + 100) = 0;
      return v9;
    }
    if ( a3 == (void *)2 )
    {
      CChangeNotify::_FreshenUp((CChangeNotify *)WindowLongPtrW);
      return v9;
    }
LABEL_31:
    ++*(_DWORD *)(WindowLongPtrW + 88);
    v23 = *(HWND *)(WindowLongPtrW + 24);
    *(_DWORD *)(WindowLongPtrW + 96) = 0;
    KillTimer(v23, 1uLL);
    v24 = 0LL;
    while ( 1 )
    {
      if ( v24 )
      {
        v24 = (_QWORD *)*v24;
        goto LABEL_34;
      }
      if ( v10 == -64 )
        break;
      v24 = *(_QWORD **)(v10 + 64);
LABEL_34:
      if ( !v24 )
        break;
      v25 = (CLocalInterruptSource *)v24[1];
      v26 = *(__int64 (__fastcall **)(CLocalInterruptSource *__hidden))(*(_QWORD *)v25 + 48LL);
      if ( v26 == CLocalInterruptSource::Flush )
        CLocalInterruptSource::Flush(v25);
      else
        v26((CLocalInterruptSource *)v24[1]);
    }
    v27 = (__int64 **)(v10 + 80);
    v64 = 0;
    v65 = (__int64 **)(v10 + 80);
LABEL_38:
    v28 = 0;
    v29 = 0LL;
LABEL_39:
    v66 = v28;
    while ( 1 )
    {
      if ( v29 )
      {
        v29 = (__int64 *)*v29;
      }
      else
      {
        if ( !v27 )
        {
LABEL_61:
          v41 = ++v64;
          if ( !v28 || (v62 = v41 < 10, v27 = v65, !v62) )
          {
            v42 = v67;
            v43 = 0LL;
            v44 = (__int64 **)((char *)v67 + 72);
            while ( 2 )
            {
              v45 = CRegisteredClient::v_ForceWaitForCallbacks;
LABEL_64:
              if ( v43 )
              {
                v43 = (__int64 *)*v43;
              }
              else
              {
                if ( !v44 )
                {
LABEL_103:
                  v52 = (*((_DWORD *)v42 + 22))-- == 1;
                  if ( v52 && *((_DWORD *)v42 + 23) )
                    CChangeNotify::_FreshenUp(v42);
                  else
                    SetTimer(*((HWND *)v42 + 3), 2uLL, 0x2710u, 0LL);
                  return v9;
                }
                v43 = *v44;
              }
              if ( !v43 )
                goto LABEL_103;
              v46 = (CRegisteredClient *)(v43 + 1);
              v47 = 0;
              v48 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(v43[1] + 56);
              if ( v48 == CRegisteredClient::v_ForceWaitForCallbacks )
              {
                if ( (*((_DWORD *)v43 + 25) & 0x2000) == 0 )
                  goto LABEL_69;
LABEL_107:
                v47 = 1;
                goto LABEL_70;
              }
              if ( ((unsigned int (__fastcall *)(__int64 *, __int64 (__fastcall *)(CRegisteredClient *__hidden)))v48)(
                     v43 + 1,
                     CRegisteredClient::v_ForceWaitForCallbacks) )
              {
                goto LABEL_107;
              }
LABEL_69:
              if ( *((_DWORD *)v43 + 19) >= *((_DWORD *)v43 + 20) )
              {
                CChangeNotify::SetFlush(v43[7], 1LL);
              }
              else
              {
LABEL_70:
                if ( !v47 )
                  goto LABEL_71;
                v61 = (HWND)v43[4];
                if ( v61 )
                {
                  dwResult = 0LL;
                  if ( !SendMessageTimeoutW(v61, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) )
                  {
                    v47 = 0;
LABEL_71:
                    v49 = CCollapsingClient::s_DispatchCallbackNoRef;
                    goto LABEL_72;
                  }
                  v47 = 1;
                }
                v49 = CCollapsingClient::s_DispatchCallback;
                while ( 1 )
                {
LABEL_72:
                  v50 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(*(_QWORD *)v46 + 48LL);
                  if ( v50 == CRegisteredClient::v_IsOutgoingQueueFull )
                  {
                    if ( *((_DWORD *)v43 + 27) > 0xAu )
                      break;
                  }
                  else if ( ((unsigned int (__fastcall *)(CRegisteredClient *, __int64 (__fastcall *)(CRegisteredClient *__hidden)))v50)(
                              v46,
                              v45) )
                  {
                    break;
                  }
                  v51 = (_DWORD *)v43[8];
                  if ( !v51 || !*v51 )
                    break;
                  v53 = g_pfn_DPA_DeletePtr((HDPA)v43[8], 0);
                  if ( v53 )
                  {
                    v54 = **(__int64 (__fastcall ***)(CRegisteredClient *__hidden))v46;
                    if ( v54 == CRegisteredClient::IsDead )
                      IsDead = CRegisteredClient::IsDead(v46);
                    else
                      IsDead = v54(v46);
                    if ( !IsDead )
                    {
                      v56 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(*(_QWORD *)v46 + 40LL);
                      v57 = v56 == CRegisteredClient::v_CheckUpdatingSelf
                          ? CRegisteredClient::v_CheckUpdatingSelf(v46)
                          : v56(v46);
                      if ( !v57 || !*((_DWORD *)v43 + 18) || (*(_DWORD *)v53 & 0x2381F) == 0 )
                      {
                        v58 = *((_DWORD *)v43 + 10);
                        v59 = *(void (__fastcall **)(CRegisteredClient *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*(_QWORD *)v46 + 32LL);
                        if ( v59 == CRegisteredClient::v_SendNotification )
                          CRegisteredClient::v_SendNotification(
                            v46,
                            (const struct CNotifyEvent *)v53,
                            v47,
                            (void (*)(HWND, unsigned int, unsigned __int64, __int64))v49);
                        else
                          v59(
                            v46,
                            (const struct CNotifyEvent *)v53,
                            v47,
                            (void (*)(HWND, unsigned int, unsigned __int64, __int64))v49);
                        if ( *((_DWORD *)v43 + 10) && !v58 )
                          ++*((_DWORD *)v43 + 18);
                      }
                    }
                    --*((_DWORD *)v43 + 18);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v53 + 8, 0xFFFFFFFF) == 1 )
                    {
                      CoTaskMemFree(*((LPVOID *)v53 + 1));
                      CoTaskMemFree(*((LPVOID *)v53 + 2));
                      ProcessHeap = GetProcessHeap();
                      HeapFree(ProcessHeap, 0, v53);
                    }
                  }
                }
                v9 = 0LL;
                v42 = v67;
                *((_DWORD *)v43 + 10) = 0;
              }
              v52 = (*((_DWORD *)v43 + 25) & 0x2000) == 0;
              v45 = CRegisteredClient::v_ForceWaitForCallbacks;
              v44 = (__int64 **)((char *)v67 + 72);
              *((_DWORD *)v43 + 19) = 0;
              if ( !v52 )
              {
                CChangeNotify::_WaitForCallbacks(v42);
                v44 = (__int64 **)((char *)v67 + 72);
                continue;
              }
              goto LABEL_64;
            }
          }
          goto LABEL_38;
        }
        v29 = *v27;
      }
      if ( !v29 )
        goto LABEL_61;
      v30 = (CCollapsingClient *)(v29 + 1);
      (*(void (__fastcall **)(__int64 *))(v29[1] + 56))(v29 + 1);
      v31 = (HWND)v29[4];
      v63 = 1;
      if ( !v31 )
        goto LABEL_44;
      lpdwResult = 0LL;
      if ( SendMessageTimeoutW(v31, 0, 0LL, 0LL, 2u, 0x3E8u, &lpdwResult) )
        break;
      v63 = 0;
      v32 = CCollapsingClient::s_DispatchCallbackNoRef;
LABEL_45:
      v33 = 1;
      while ( !(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)v30 + 48LL))(v30) )
      {
        v34 = (_DWORD *)v29[8];
        if ( !v34 || !*v34 )
          break;
        v35 = g_pfn_DPA_DeletePtr((HDPA)v29[8], 0);
        if ( v35 )
        {
          v33 = 0;
          v36 = **(__int64 (__fastcall ***)(CCollapsingClient *))v30;
          if ( v36 == CCollapsingClient::IsDead )
            v37 = CCollapsingClient::IsDead(v30);
          else
            v37 = v36(v30);
          if ( !v37
            && (!(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)v30 + 40LL))(v30)
             || !*((_DWORD *)v29 + 18)
             || (*(_DWORD *)v35 & 0x2381F) == 0) )
          {
            v38 = *((_DWORD *)v29 + 10);
            v39 = *(void (__fastcall **)(CAnyAlias *, const struct CNotifyEvent *, __int64, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*(_QWORD *)v30 + 32LL);
            if ( v39 == CAnyAlias::v_SendNotification )
              CAnyAlias::v_SendNotification(
                v30,
                (const struct CNotifyEvent *)v35,
                v63,
                (void (*)(HWND, unsigned int, unsigned __int64, __int64))v32);
            else
              v39(
                v30,
                (const struct CNotifyEvent *)v35,
                v63,
                (void (*)(HWND, unsigned int, unsigned __int64, __int64))v32);
            if ( *((_DWORD *)v29 + 10) && !v38 )
              ++*((_DWORD *)v29 + 18);
          }
          --*((_DWORD *)v29 + 18);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 8, 0xFFFFFFFF) == 1 )
          {
            CoTaskMemFree(*((LPVOID *)v35 + 1));
            CoTaskMemFree(*((LPVOID *)v35 + 2));
            v40 = GetProcessHeap();
            HeapFree(v40, 0, v35);
          }
        }
      }
      v9 = 0LL;
      v28 = v66;
      v27 = v65;
      *((_DWORD *)v29 + 10) = 0;
      *((_DWORD *)v29 + 19) = 0;
      if ( !v33 )
      {
        v28 = 1;
        goto LABEL_39;
      }
    }
    v63 = 1;
LABEL_44:
    v32 = CCollapsingClient::s_DispatchCallback;
    goto LABEL_45;
  }
  v11 = _SHChangeNotification_Lock(a3, (unsigned int)a4);
  v12 = v11;
  if ( v11 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(
        *((_QWORD *)v11 + 3),
        &Shell32_SHChangeNotify_Notify_NotifyThread_Start,
        *(unsigned int *)(*((_QWORD *)v11 + 3) + 12LL));
    v13 = *((_QWORD *)v12 + 3);
    pv = 0LL;
    if ( (*(_DWORD *)(v13 + 16) & 0x3000) == 0x1000 )
      v14 = (_QWORD *)(v10 + 208);
    else
      v14 = (_QWORD *)(v10 + 248);
    v14[4] = GetTickCount64();
    if ( (*(_DWORD *)(*((_QWORD *)v12 + 3) + 12LL) & 0xC05C000) == 0 )
    {
      v15 = (const ITEMIDLIST *)*((_QWORD *)v12 + 1);
      v16 = (const ITEMIDLIST *)*((_QWORD *)v12 + 2);
      dwResult = (ULONG_PTR)v16;
      pv = 0LL;
      if ( v15 )
      {
        pv = 0LL;
        if ( SHBindToObject(0LL, v15, 0LL, &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d, (void **)SecuritySet) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, &pv);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          v16 = (const ITEMIDLIST *)dwResult;
        }
      }
      if ( v16 )
        GetInterruptItem(v16);
      if ( v15 && v16 && pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
        CoTaskMemFree(0LL);
      }
    }
    v17 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    if ( !pv )
      v17 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v12 + 1);
    CChangeNotify::NotifyEvent(
      v67,
      *(_DWORD *)(*((_QWORD *)v12 + 3) + 12LL),
      *(_DWORD *)(*((_QWORD *)v12 + 3) + 16LL),
      v17,
      *((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 2),
      *(_DWORD *)(*((_QWORD *)v12 + 3) + 20LL));
    TickCount64 = GetTickCount64();
    v19 = v14[4];
    if ( TickCount64 >= v19 )
    {
      v20 = TickCount64 - v19;
      v21 = v14[1];
      if ( v21 + v20 < v21 )
      {
        v14[1] = -1LL;
      }
      else
      {
        v14[1] = v21 + v20;
        ++v14[3];
        v14[2] = v14[1] / v14[3];
      }
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SHChangeNotify_Notify_NotifyThread_Stop);
    SHUnlockShared(*((void **)v12 + 3));
    LocalFree(v12);
  }
  SHFreeShared(a3, (DWORD)a4);
  return 1LL;
}
