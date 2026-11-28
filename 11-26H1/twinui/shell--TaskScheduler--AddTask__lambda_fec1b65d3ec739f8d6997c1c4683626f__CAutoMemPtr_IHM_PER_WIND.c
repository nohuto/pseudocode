/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x1800159A4
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x180031CA8 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rdx
  __int64 v8; // rax
  unsigned int v9; // edi

  v5 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[5] = 1LL;
    *((_DWORD *)v5 + 12) = 0;
    v5[7] = 0LL;
    v7 = v5;
    *((_DWORD *)v5 + 16) = 0;
    *v5 = &off_1803DBCB0;
    v5[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
    v5[2] = &CRunnableTask::`vftable'{for `IQueryContinue'};
    v5[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
    v5[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
    v5[10] = 0LL;
    v8 = *a3;
    *a3 = 0LL;
    v6[10] = v8;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v7,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
