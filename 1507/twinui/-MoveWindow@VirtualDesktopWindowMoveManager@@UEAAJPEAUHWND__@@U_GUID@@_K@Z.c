/*
 * XREFs of ?MoveWindow@VirtualDesktopWindowMoveManager@@UEAAJPEAUHWND__@@U_GUID@@_K@Z @ 0x1804F2670
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TrimPendingMoves@VirtualDesktopWindowMoveManager@@AEAAX_K@Z @ 0x1801B8E40 (-TrimPendingMoves@VirtualDesktopWindowMoveManager@@AEAAX_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 *     ??0PendingMove@VirtualDesktopWindowMoveManager@@QEAA@AEBU01@@Z @ 0x1804F2608 (--0PendingMove@VirtualDesktopWindowMoveManager@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall VirtualDesktopWindowMoveManager::MoveWindow(
        volatile int **this,
        HWND a2,
        struct _GUID *a3,
        unsigned __int64 a4)
{
  unsigned int v8; // ebx
  volatile int *v9; // rdi
  volatile int *v10; // rdx
  int v11; // eax
  volatile int *v12; // rdx
  void *v13; // r8
  volatile int *v14; // rdx
  int v15; // eax
  VirtualDesktopWindowMoveManager::PendingMove *v16; // rcx
  volatile int *v17; // rdi
  int v18; // eax
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+28h] [rbp-28h] BYREF
  int v23; // [rsp+30h] [rbp-20h] BYREF
  HWND v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  if ( this[7] )
  {
    VirtualDesktopWindowMoveManager::TrimPendingMoves((VirtualDesktopWindowMoveManager *)this, a4);
    v22 = 0LL;
    v9 = this[6];
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v22, v10);
    v11 = (*(__int64 (__fastcall **)(volatile int *, struct _GUID *, __int64 *))(*(_QWORD *)v9 + 88LL))(v9, a3, &v22);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x34,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_15:
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v22, v12);
      return v8;
    }
    v25[0] = v22;
    v24 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v25);
    v14 = this[9];
    v25[1] = a4;
    if ( v14 == this[11]
      && (v15 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                  (__int64)(this + 8),
                  (unsigned __int64)v14 + 1,
                  v13),
          v15 < 0) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x38,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        (const char *)(unsigned int)v15);
    }
    else
    {
      this[9] = (volatile int *)((char *)this[9] + 1);
      v16 = (VirtualDesktopWindowMoveManager::PendingMove *)&this[8][6 * (_QWORD)this[9] - 6];
      if ( v16 )
        VirtualDesktopWindowMoveManager::PendingMove::PendingMove(
          v16,
          (const struct VirtualDesktopWindowMoveManager::PendingMove *)&v24);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v25, v14);
    v21 = 0LL;
    v23 = 0;
    v17 = this[7];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    if ( (*(int (__fastcall **)(volatile int *, HWND, __int64 *))(*(_QWORD *)v17 + 48LL))(v17, a2, &v21) >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 192LL))(v21, &v23);
      if ( v18 >= 0 )
      {
        if ( v23 )
        {
          v20 = (*(__int64 (__fastcall **)(volatile int *, __int64, __int64))(*(_QWORD *)this[5] + 176LL))(
                  this[5],
                  v21,
                  v22);
          v8 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x3F,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
              (const char *)(unsigned int)v20);
            goto LABEL_14;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3D,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
          (const char *)(unsigned int)v18);
      }
    }
    v8 = 0;
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    goto LABEL_15;
  }
  v8 = -2147019873;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2F,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
    (const char *)0x8007139FLL);
  return v8;
}
