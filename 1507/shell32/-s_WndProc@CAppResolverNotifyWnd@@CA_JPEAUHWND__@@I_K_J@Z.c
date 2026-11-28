/*
 * XREFs of ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6880
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z @ 0x1800AFBA4 (-_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z.c)
 *     ?_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z @ 0x1800BA9A4 (-_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z.c)
 *     SHChangeNotifyDeregister @ 0x1800C2D80 (SHChangeNotifyDeregister.c)
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800C7060 (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x1800CA290 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ @ 0x180139CC4 (-PerformRegistrations@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z @ 0x180139F90 (-_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z.c)
 *     ?_RegisterAssocChangeNotification@CAppResolverNotifyWnd@@AEAAJXZ @ 0x180139FD4 (-_RegisterAssocChangeNotification@CAppResolverNotifyWnd@@AEAAJXZ.c)
 *     ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x18013A050 (-_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z.c)
 *     ?_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z @ 0x18013A0AC (-_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z.c)
 */

LRESULT __fastcall CAppResolverNotifyWnd::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rsi
  LONG_PTR v10; // rdi
  const struct _ITEMIDLIST_ABSOLUTE **v11; // r9
  int v12; // r8d
  CAppResolverCacheManager *v14; // rcx
  HWND v15; // rcx
  ULONG v16; // ecx

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = 0LL;
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
  {
    v15 = a1;
    return DefWindowProcW(v15, a2, a3, a4);
  }
  switch ( a2 )
  {
    case 2u:
      SetWindowLongPtrW(*(HWND *)WindowLongPtrW, 0, 0LL);
      return v9;
    case 0x113u:
      CAppResolverNotifyWnd::_HandleTimer((CAppResolverNotifyWnd *)WindowLongPtrW, a3);
      return v9;
    case 0x8000u:
      CAppResolverNotifyWnd::_RegisterDiskEventNotification(
        (CAppResolverNotifyWnd *)WindowLongPtrW,
        (struct CAppResolverNotifyWnd::RegisterArgs *)a3);
      return v9;
    case 0x8001u:
      CAppResolverNotifyWnd::_UnregisterDiskEventNotification((CAppResolverNotifyWnd *)WindowLongPtrW, a3);
      return v9;
    case 0x8002u:
      CAppResolverNotifyWnd::_RegisterAssocChangeNotification((CAppResolverNotifyWnd *)WindowLongPtrW);
      return v9;
    case 0x8003u:
      v16 = *(_DWORD *)(WindowLongPtrW + 68);
      if ( v16 )
      {
        SHChangeNotifyDeregister(v16);
        *(_DWORD *)(v10 + 68) = 0;
      }
      return v9;
    case 0x8004u:
      CAppResolverNotifyWnd::_OnAssocChangeNotify((CAppResolverNotifyWnd *)WindowLongPtrW, (void *)a3, a4);
      return v9;
    case 0x8005u:
      v14 = *(CAppResolverCacheManager **)(WindowLongPtrW + 8);
      if ( v14 )
        CAppResolverCacheManager::PerformRegistrations(v14);
      return v9;
  }
  if ( a2 - 32778 > 0xA )
  {
    v15 = *(HWND *)WindowLongPtrW;
    return DefWindowProcW(v15, a2, a3, a4);
  }
  if ( (_DWORD)a4 != 3 )
    a3 = (WPARAM)_SHChangeNotification_Lock((void *)a3, a4);
  v11 = (const struct _ITEMIDLIST_ABSOLUTE **)(a3 + 8);
  if ( a3 )
  {
    v12 = *(_DWORD *)(*(_QWORD *)(a3 + 24) + 12LL);
  }
  else
  {
    v11 = 0LL;
    v12 = 0;
  }
  if ( (_DWORD)a4 == 3 )
  {
    a3 = 3LL;
  }
  else if ( !a3 )
  {
    return v9;
  }
  CAppResolverCacheManager::OnChangeNotify(*(CAppResolverCacheManager **)(v10 + 8), a2 - 32778, v12, *v11, v11[1]);
  if ( a3 != 3 )
    _SHChangeNotification_Unlock((void **)a3);
  return v9;
}
