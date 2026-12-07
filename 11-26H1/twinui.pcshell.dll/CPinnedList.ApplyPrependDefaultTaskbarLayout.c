/*
 * XREFs of ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     __security_check_cookie
 *     _CacheAppOrderInIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetPidlsFromTaskbarLayout
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedList::ApplyPrependDefaultTaskbarLayout(CPinnedList *this)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v3; // ebx
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rdi
  struct _ITEMIDLIST *v8; // r14
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *v15; // [rsp+38h] [rbp-C8h]
  char v16; // [rsp+40h] [rbp-C0h]
  LPVOID pv[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v20[16]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v21[42]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  memset_0(v21, 0, sizeof(v21));
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"TaskbarLayoutPrependDefaultActivity");
  v21[0] = (volatile signed __int32 *)&TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v21);
  v19 = 0;
  pv[0] = 0LL;
  pv[1] = 0LL;
  v18 = 0uLL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(3u, pv, &v19, 0LL);
  v3 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout >= 0 )
  {
    v15 = pv;
    v16 = 1;
    if ( v19 )
    {
      v6 = LODWORD(pv[1]) - 1;
      if ( LODWORD(pv[1]) - 1 >= 0 )
      {
        v7 = 8LL * v6;
        do
        {
          std::to_wstring((__int64)v20, v6 + 1);
          CacheAppOrderInIDList(*(ITEMIDLIST **)((char *)pv[0] + v7), v20, (struct _ITEMIDLIST **)((char *)pv[0] + v7));
          v8 = *(struct _ITEMIDLIST **)((char *)pv[0] + v7);
          if ( !(*(unsigned int (__fastcall **)(CPinnedList *, struct _ITEMIDLIST *))(*(_QWORD *)this + 72LL))(this, v8) )
          {
            v9 = CPinnedList::InternalModify((CPinnedList *)((char *)this - 16), v8, 0LL, 37, 0);
            if ( v9 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2540LL,
                (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                (const char *)(unsigned int)v9);
            }
          }
          if ( (unsigned int)CPinnedList::InternalModify((CPinnedList *)((char *)this - 16), 0LL, v8, 37, 0) )
          {
            v14 = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v14);
          }
          else
          {
            v10 = CPinnedList::InternalModify((CPinnedList *)((char *)this - 16), v8, (struct _ITEMIDLIST *)1, 37, 0);
            if ( v10 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2547LL,
                (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                (const char *)(unsigned int)v10);
            }
          }
          std::wstring::_Tidy_deallocate((__int64)v20);
          v7 -= 8LL;
          --v6;
        }
        while ( v6 >= 0 );
      }
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v21);
      v11 = 0;
      if ( pv[1] )
      {
        v12 = 0LL;
        do
        {
          ILFree(*((LPITEMIDLIST *)pv[0] + v12));
          v12 = ++v11;
        }
        while ( (LPVOID)v11 < pv[1] );
      }
      if ( pv[0] )
      {
        CoTaskMemFree(pv[0]);
        pv[0] = 0LL;
      }
      v3 = 0;
    }
    else
    {
      v4 = 0;
      if ( pv[1] )
      {
        v5 = 0LL;
        do
        {
          ILFree(*((LPITEMIDLIST *)pv[0] + v5));
          v5 = ++v4;
        }
        while ( (LPVOID)v4 < pv[1] );
      }
      if ( pv[0] )
      {
        CoTaskMemFree(pv[0]);
        pv[0] = 0LL;
      }
      v3 = -2147019873;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2512LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
      pv[0] = 0LL;
    }
  }
  pv[1] = 0LL;
  *((_QWORD *)&v18 + 1) = 0LL;
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity(v21);
  return v3;
}
