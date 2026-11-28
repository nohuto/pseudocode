/*
 * XREFs of ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x180043410
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180043200 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0PendingMove@VirtualDesktopWindowMoveManager@@QEAA@AEBU01@@Z @ 0x1804F2608 (--0PendingMove@VirtualDesktopWindowMoveManager@@QEAA@AEBU01@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardCompareHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardMergeHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@@@QEAAJ_K@Z @ 0x1804F2874 (-RemoveAt@-$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

__int64 __fastcall VirtualDesktopWindowMoveManager::ApplicationViewShown(
        VirtualDesktopWindowMoveManager *this,
        struct IApplicationView *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rbx
  __int64 (__fastcall **v7)(struct IApplicationView *, GUID *, __int64 *); // rax
  int v8; // edi
  int v9; // eax
  _QWORD *v10; // r13
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r12
  __int64 v13; // rsi
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // r14
  const struct VirtualDesktopWindowMoveManager::PendingMove *v18; // rsi
  _QWORD *v19; // rax
  bool v20; // bl
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-49h]
  __int64 v23; // [rsp+28h] [rbp-41h] BYREF
  __int128 v24; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v26[24]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v27[24]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v28[72]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v30; // [rsp+D0h] [rbp+67h] BYREF
  struct IApplicationView *v31; // [rsp+D8h] [rbp+6Fh]
  unsigned __int64 v32; // [rsp+E8h] [rbp+7Fh]

  v31 = a2;
  if ( *((_QWORD *)this + 7) )
  {
    v6 = *((_QWORD *)this + 9);
    if ( v6 )
    {
      v15 = 24 * v6;
      do
      {
        if ( *(_QWORD *)(*((_QWORD *)this + 8) + v15 - 8) + 500LL < a3 )
        {
          v16 = CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
                  (char *)this + 64,
                  v6 - 1);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x67,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
              (const char *)(unsigned int)v16);
        }
        v15 -= 24LL;
        --v6;
      }
      while ( v6 );
    }
    v7 = *(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2;
    v30 = 0LL;
    v8 = (*v7)(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v30);
    if ( v8 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 24LL))(v30, &v25);
      v8 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4E,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
          (const char *)(unsigned int)v9,
          v22);
      }
      else
      {
        v10 = (_QWORD *)((char *)this + 64);
        v11 = 0LL;
        v23 = 0LL;
        v12 = 0LL;
        v32 = 0LL;
        v24 = 0LL;
        if ( *((_QWORD *)this + 9) )
        {
          v22 = 0LL;
          while ( 1 )
          {
            v17 = VirtualDesktopWindowMoveManager::PendingMove::PendingMove(
                    (VirtualDesktopWindowMoveManager::PendingMove *)v26,
                    (const struct VirtualDesktopWindowMoveManager::PendingMove *)&v23);
            v18 = (const struct VirtualDesktopWindowMoveManager::PendingMove *)VirtualDesktopWindowMoveManager::PendingMove::PendingMove(
                                                                                 (VirtualDesktopWindowMoveManager::PendingMove *)v27,
                                                                                 (const struct VirtualDesktopWindowMoveManager::PendingMove *)(v11 + *v10));
            v19 = (_QWORD *)VirtualDesktopWindowMoveManager::PendingMove::PendingMove(
                              (VirtualDesktopWindowMoveManager::PendingMove *)v28,
                              v18);
            v20 = *v19 == v25;
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v19 + 1);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((char *)v18 + 8);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v17 + 8);
            if ( v20 )
              break;
            ++v12;
            v11 = v22 + 24;
            v22 += 24LL;
            if ( v12 >= *((_QWORD *)this + 9) )
            {
              v11 = v32;
              goto LABEL_6;
            }
          }
          v11 = v12;
          v8 = 0;
          v32 = v12;
        }
        else
        {
LABEL_6:
          v8 = -2147319765;
        }
        if ( (_QWORD)v24 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24 + 16LL))(v24);
          v11 = v32;
        }
        if ( v8 >= 0 )
        {
          VirtualDesktopWindowMoveManager::PendingMove::PendingMove(
            (VirtualDesktopWindowMoveManager::PendingMove *)&v23,
            (const struct VirtualDesktopWindowMoveManager::PendingMove *)(*v10 + 24 * v11));
          CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
            (char *)this + 64,
            v11);
          v21 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD))(**((_QWORD **)this + 5) + 104LL))(
                  *((_QWORD *)this + 5),
                  v31,
                  v24);
          v8 = v21;
          if ( v21 < 0 )
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x5B,
              (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
              (const char *)(unsigned int)v21,
              v22);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v24);
        }
      }
    }
    v13 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return (unsigned int)v8;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x46,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      (const char *)0x8007139FLL,
      v22);
    return 2147947423LL;
  }
}
