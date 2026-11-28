/*
 * XREFs of ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801D0318
 * Callers:
 *     ?CancelSwipe@AppBarInvoker@@UEAAJXZ @ 0x1801D0110 (-CancelSwipe@AppBarInvoker@@UEAAJXZ.c)
 *     ?CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D0180 (-CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D01E0 (-ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801D0730 (-InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D0940 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x1801D05B4 (-InitializeScheduler@AppBarInvoker@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppBarInvoker::FireEvent(__int64 a1, int a2, int a3)
{
  _QWORD *v6; // rdi
  __int64 *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  void *v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v21; // [rsp+70h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF

  v6 = (_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 80) )
  {
    if ( *(_QWORD *)(a1 + 56) )
    {
      v7 = (__int64 *)(a1 + 80);
    }
    else
    {
      v8 = AppBarInvoker::InitializeScheduler((AppBarInvoker *)a1);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x152,
          (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
      v7 = (__int64 *)(a1 + 80);
    }
    if ( a2 == 1 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 16),
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *v6, 1LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    }
    v21 = 0LL;
    v11 = *v7;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)*v7 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    v13 = v12(v11, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v21);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 353LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)v13);
LABEL_25:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      return v9;
    }
    v19 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, &v19);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 356LL;
      goto LABEL_16;
    }
    v15 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppvOut = v15;
    if ( v15 )
    {
      v16 = v19;
      *((_QWORD *)v15 + 5) = 1LL;
      *((_DWORD *)v15 + 12) = 0;
      *((_QWORD *)v15 + 7) = 0LL;
      *((_DWORD *)v15 + 16) = 0;
      *(_QWORD *)v15 = &CAppBarTask::`vftable'{for `IRunnableTask'};
      *((_QWORD *)v15 + 1) = &CAppBarTask::`vftable'{for `IServiceProvider'};
      *((_QWORD *)v15 + 2) = &CRunnableTask::`vftable'{for `IQueryContinue'};
      *((_QWORD *)v15 + 3) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
      *((_QWORD *)v15 + 4) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
      *((_QWORD *)v15 + 9) = v16;
      *((_DWORD *)v15 + 20) = a2;
      *((_DWORD *)v15 + 21) = a3;
    }
    else
    {
      v15 = 0LL;
    }
    ppvOut = v15;
    if ( !v15 )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_25;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
    v17 = (*(__int64 (__fastcall **)(_QWORD, void *, void *, __int64, int))(**(_QWORD **)(a1 + 56) + 24LL))(
            *(_QWORD *)(a1 + 56),
            v15,
            &TOID_EdgeGestureCallbacks,
            v19,
            0x10000000);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16B,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)v17);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      v9 = v18;
      goto LABEL_25;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  }
  return 0LL;
}
