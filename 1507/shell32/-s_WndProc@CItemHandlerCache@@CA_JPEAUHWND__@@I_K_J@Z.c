/*
 * XREFs of ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180356920
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotification_Unlock @ 0x1800AFC60 (SHChangeNotification_Unlock.c)
 *     SHChangeNotification_Lock @ 0x1800AFC80 (SHChangeNotification_Lock.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x180355AB4 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x180355D2C (-_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18035616C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

LRESULT __fastcall CItemHandlerCache::s_WndProc(HWND hWnd, UINT Msg, int *hChange, LPARAM dwProcId)
{
  CItemHandlerCache *WindowLongPtrW; // rax
  __int64 v9; // rbx
  CItemHandlerCache *v10; // rsi
  HANDLE v11; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v12; // r9
  int *v13; // rax
  int v14; // eax
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-58h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (CItemHandlerCache *)GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v10 = WindowLongPtrW;
  switch ( Msg )
  {
    case 0x113u:
      CItemHandlerCache::_FlushOldHandlers(WindowLongPtrW);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v10 + 32));
      v13 = (int *)*((_QWORD *)v10 + 2);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      if ( !v14 )
        KillTimer(hWnd, 1uLL);
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v10 + 32));
      break;
    case 0x401u:
      v11 = SHChangeNotification_Lock(hChange, dwProcId, &pppidl, (LONG *)&ppv);
      if ( v11 )
      {
        CItemHandlerCache::_OnFSNotify(v10, (int)ppv, *pppidl, v12);
        SHChangeNotification_Unlock(v11);
      }
      break;
    case 0x402u:
      **((_DWORD **)hChange + 2) = CoGetInterfaceAndReleaseStream(
                                     *(LPSTREAM *)hChange,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &ppv);
      if ( **((int **)hChange + 2) >= 0 )
      {
        **((_DWORD **)hChange + 2) = CItemHandlerCache::_AddToRegistrationListOnMainThread(
                                       v10,
                                       (IUnknown *)ppv,
                                       hChange[2]);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return 1LL;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, dwProcId);
  }
  return v9;
}
