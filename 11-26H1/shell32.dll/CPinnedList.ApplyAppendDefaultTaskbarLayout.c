/*
 * XREFs of ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z
 *     __security_check_cookie
 *     _CacheAppOrderInIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetPidlsFromTaskbarLayout
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedList::ApplyAppendDefaultTaskbarLayout(CPinnedList *this)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v3; // ebx
  int v5; // edi
  __int64 v6; // rbx
  unsigned int v7; // r15d
  __int64 v8; // rbx
  unsigned int i; // ebx
  unsigned int j; // ebx
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-C8h]
  char v13; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  __int64 v17; // [rsp+60h] [rbp-A0h]
  int v18; // [rsp+68h] [rbp-98h] BYREF
  char *v19[4]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v20[42]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"TaskbarLayoutAppendDefaultActivity");
  v20[0] = (volatile signed __int32 *)&TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity *)v20);
  v18 = 0;
  pv = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(3u, &pv, &v18, 0LL);
  v3 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout >= 0 )
  {
    p_pv = &pv;
    v13 = 1;
    if ( v18 )
    {
      v5 = v15;
      if ( (int)v15 > 0 )
      {
        v6 = 0LL;
        do
        {
          v7 = v6 + 1;
          std::to_wstring(v19, v6 + 1);
          CacheAppOrderInIDList(*((struct _ITEMIDLIST_RELATIVE **)pv + v6), (WCHAR *)v19, (ITEMIDLIST **)pv + v6);
          v8 = *((_QWORD *)pv + v6);
          if ( (*(unsigned int (__fastcall **)(CPinnedList *, __int64))(*(_QWORD *)this + 72LL))(this, v8) == 1
            && (*(int (__fastcall **)(char *, _QWORD, __int64, __int64))(*((_QWORD *)this + 1) + 128LL))(
                 (char *)this + 8,
                 0LL,
                 v8,
                 37LL) < 0 )
          {
            v11 = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v11);
          }
          std::wstring::_Tidy_deallocate(v19);
          v6 = v7;
        }
        while ( (int)v7 < v5 );
      }
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v20);
      for ( i = 0; i < v15; ++i )
      {
        ILFree(*((LPITEMIDLIST *)pv + i));
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v15 = 0LL;
      v17 = 0LL;
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::~TaskbarLayoutAppendDefaultActivity(v20);
      return 0LL;
    }
    else
    {
      for ( j = 0; j < v15; ++j )
      {
        ILFree(*((LPITEMIDLIST *)pv + j));
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v15 = 0LL;
      v17 = 0LL;
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::~TaskbarLayoutAppendDefaultActivity(v20);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2051LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v15 = 0LL;
    v17 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::~TaskbarLayoutAppendDefaultActivity(v20);
    return v3;
  }
}
