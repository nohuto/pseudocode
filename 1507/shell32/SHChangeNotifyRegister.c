/*
 * XREFs of SHChangeNotifyRegister @ 0x1800C4CE0
 * Callers:
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x18005CD54 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x180060DA0 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1801326B0 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?_RegisterAssocChangeNotification@CAppResolverNotifyWnd@@AEAAJXZ @ 0x180139FD4 (-_RegisterAssocChangeNotification@CAppResolverNotifyWnd@@AEAAJXZ.c)
 *     ?_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z @ 0x18013A0AC (-_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x1801FC5D4 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802BAC10 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?OnWINDOWCREATED@CBriefcaseViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802C9668 (-OnWINDOWCREATED@CBriefcaseViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x180345DA0 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x180355AB4 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x1803991C0 (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1803F0A24 (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180468DB0 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180585E4C (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18001941C (-RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x180019590 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C4F58 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x1800C5168 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800C54B8 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800C5530 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     Template_qq @ 0x1801386BC (Template_qq.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

ULONG __stdcall SHChangeNotifyRegister(
        HWND hwnd,
        int fSources,
        LONG fEvents,
        UINT wMsg,
        int cEntries,
        const SHChangeNotifyEntry *pshcne)
{
  UINT v6; // edi
  const SHChangeNotifyEntry *v7; // r13
  ULONG v11; // r14d
  DWORD WindowThreadProcessId; // ebx
  unsigned int v13; // edx
  CChangeRouterProxy *v14; // rcx
  __int64 v15; // r12
  int v16; // ebx
  CChangeRouterProxy *v17; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int *v19; // rax
  int v20; // r8d
  unsigned int *dwData; // rbx
  CChangeRouterProxy *v23; // [rsp+40h] [rbp-59h] BYREF
  int v24; // [rsp+48h] [rbp-51h]
  int v25; // [rsp+4Ch] [rbp-4Dh]
  UINT v26; // [rsp+50h] [rbp-49h]
  unsigned int v27; // [rsp+54h] [rbp-45h]
  int fRecursive; // [rsp+58h] [rbp-41h]
  unsigned int v29; // [rsp+5Ch] [rbp-3Dh]
  CChangeRouterProxy *v30; // [rsp+60h] [rbp-39h]
  HWND v31; // [rsp+68h] [rbp-31h]
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+70h] [rbp-29h]
  int pitem; // [rsp+78h] [rbp-21h] BYREF
  HWND v34; // [rsp+80h] [rbp-19h]
  UINT v35; // [rsp+88h] [rbp-11h]
  unsigned int v36; // [rsp+8Ch] [rbp-Dh]
  BOOL v37; // [rsp+90h] [rbp-9h]

  v6 = wMsg;
  v7 = pshcne;
  v26 = wMsg;
  v24 = fEvents;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SHChangeNotify_Register_Client_Start);
  v11 = 0;
  if ( (fSources & 0x1000) != 0 && (fSources & 1) == 0 )
    fSources &= ~0x1000u;
  ChangeWindowMessageFilterEx(hwnd, v6, 1u, 0LL);
  ChangeWindowMessageFilterEx(hwnd, 0, 1u, 0LL);
  WindowThreadProcessId = GetWindowThreadProcessId(hwnd, 0LL);
  if ( GetCurrentThreadId() == WindowThreadProcessId )
  {
    if ( (int)CChangeRouterProxy::GetProxy(1, &v23) >= 0 )
    {
      v15 = cEntries;
      if ( cEntries > 0 )
      {
        v16 = fSources & 0x8000;
        v30 = v23;
        v25 = v16;
        while ( 1 )
        {
          pitem = 0;
          v34 = hwnd;
          v35 = v6;
          v36 = _InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID());
          v37 = v16 == 0;
          if ( DSA_InsertItem(*((HDSA *)v30 + 1), 0x7FFFFFFF, &pitem) != -1 )
            break;
          v17 = v23;
LABEL_18:
          ++v7;
          if ( !--v15 )
            goto LABEL_19;
          v6 = v26;
        }
        _InterlockedIncrement((volatile signed __int32 *)v23);
        v17 = v23;
        ++*((_DWORD *)v23 + 1);
        Src = (struct _ITEMIDLIST_ABSOLUTE *)v7->pidl;
        fRecursive = v7->fRecursive;
        v27 = v36;
        v29 = *((_DWORD *)v17 + 4);
        v31 = (HWND)*((_QWORD *)v17 + 4);
        ProcessHeap = GetProcessHeap();
        v19 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
        dwData = v19;
        if ( v19 )
        {
          v19[2] = v29;
          v19[3] = v27;
        }
        else
        {
          dwData = 0LL;
        }
        if ( dwData )
        {
          if ( !(unsigned int)CChangeRegistration::_Init(
                                (CChangeRegistration *)dwData,
                                v31,
                                0,
                                fSources,
                                v24,
                                fRecursive,
                                Src) )
          {
            CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData);
            dwData = 0LL;
          }
          if ( dwData )
          {
            if ( SendMessageCallbackW(
                   *((HWND *)v17 + 3),
                   0x401u,
                   *(_QWORD *)dwData,
                   dwData[2],
                   (SENDASYNCPROC)CChangeRouterProxy::s_MessageCallback,
                   (ULONG_PTR)dwData) )
            {
              v11 = v36;
LABEL_17:
              v16 = v25;
              goto LABEL_18;
            }
            CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData);
          }
        }
        CChangeRouterProxy::_DeregisterCallback(v17, v36, v20);
        goto LABEL_17;
      }
      v17 = v23;
LABEL_19:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
      {
        v14 = v23;
        if ( v23 )
          CChangeRouterProxy::`scalar deleting destructor'(v23, v13);
      }
    }
  }
  else
  {
    v11 = CChangeRouterProxy::RegisterRogue(hwnd, v6, fSources, fEvents, cEntries, pshcne);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qq(v14, &Shell32_SHChangeNotify_Register_Client_Stop, v11, (unsigned int)hwnd);
  return v11;
}
