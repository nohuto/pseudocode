/*
 * XREFs of ?ShowUninstallFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@W4UNINSTALL_FLYOUT_FLAGS@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@@Z @ 0x1802D2350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_DismissFlyouts@CTileView@@AEAAXXZ @ 0x18011CC64 (-_DismissFlyouts@CTileView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDockRect@CTileView@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x1802D4FFC (-_GetDockRect@CTileView@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPP.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTileView::ShowUninstallFlyout(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int128 *a5,
        unsigned int a6)
{
  __int64 v6; // r15
  __int64 v9; // r12
  HRESULT DockRect; // ebx
  __int64 v11; // rsi
  char *v12; // r14
  unsigned __int64 v13; // rbx
  __int64 v14; // r12
  int v15; // eax
  char *v16; // rax
  __int64 v17; // rdi
  char *v19; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h]
  __int64 v21; // [rsp+50h] [rbp-29h]
  __int64 v22; // [rsp+58h] [rbp-21h]
  __int128 v23; // [rsp+60h] [rbp-19h] BYREF
  __int128 v24; // [rsp+70h] [rbp-9h] BYREF

  v6 = a1 - 8;
  *(_QWORD *)&v23 = a2;
  v24 = 0LL;
  v9 = a2;
  CTileView::_DismissFlyouts((CTileView *)(a1 - 8));
  if ( a5 )
  {
    v24 = *a5;
  }
  else
  {
    DockRect = CTileView::_GetDockRect(v6, a3, &v24);
    if ( DockRect < 0 )
      return (unsigned int)DockRect;
  }
  v11 = 0LL;
  v12 = 0LL;
  v21 = 0LL;
  v13 = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a3[1] )
  {
    do
    {
      v14 = *(_QWORD *)(*a3 + 8 * v13);
      if ( v11 != v22
        || (v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    &v19,
                    v11 + 1),
            v11 = v20,
            v12 = v19,
            v15 >= 0) )
      {
        v20 = ++v11;
        v16 = &v12[8 * v11 - 8];
        if ( v16 )
          *(_QWORD *)v16 = v14;
      }
      ++v13;
    }
    while ( v13 < a3[1] );
    v9 = v23;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 568));
  DockRect = CoCreateInstance(
               &CLSID_AppUninstallFlyout,
               0LL,
               3u,
               &GUID_08607640_e03c_4ac5_9ddb_5c87a51a89c4,
               (LPVOID *)(a1 + 568));
  if ( DockRect >= 0 )
  {
    if ( v6 )
      v6 = a1 + 128;
    v17 = *(_QWORD *)(a1 + 568);
    v23 = v24;
    DockRect = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, _QWORD, _DWORD, char *, __int64))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 v9,
                 &v23,
                 a6,
                 v11,
                 v12,
                 v6);
  }
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)DockRect;
}
