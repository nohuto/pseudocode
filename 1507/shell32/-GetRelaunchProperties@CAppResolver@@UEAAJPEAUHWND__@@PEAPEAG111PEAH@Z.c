/*
 * XREFs of ?GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z @ 0x1800D6C90
 * Callers:
 *     ?GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180597840 (-GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x1800B5A00 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     ?_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z @ 0x1800D6710 (-_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801EFE34 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetRelaunchProperties(
        CAppResolver *this,
        HWND a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        int *a7)
{
  DWORD CurrentThreadId; // edi
  unsigned __int64 v11; // r8
  _QWORD *v12; // rcx
  signed __int64 *v13; // rbx
  signed __int64 v14; // rax
  HRESULT Instance; // eax
  CAppResolver *v16; // rcx
  CWindowPropStore *v17; // rsi
  int v18; // edi
  __int64 (__fastcall *v19)(CWindowPropStore *, HWND); // rbx
  int v20; // eax
  int RelaunchPropertiesFromPropertyStore; // eax
  char *v22; // rsi
  __int64 (__fastcall *v23)(CWindowPropStore *); // rbx
  struct _DSA *v24; // rcx
  __int64 v25; // r14
  HANDLE ProcessHeap; // rax
  _QWORD *v27; // rdx
  _QWORD *v28; // rax
  int ppv; // [rsp+20h] [rbp-A1h]
  int ppva; // [rsp+20h] [rbp-A1h]
  LPVOID Context; // [rsp+50h] [rbp-71h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-69h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-61h] BYREF
  int v35; // [rsp+68h] [rbp-59h] BYREF
  BOOL fPending; // [rsp+6Ch] [rbp-55h] BYREF
  int v37; // [rsp+70h] [rbp-51h] BYREF
  const char *v38; // [rsp+78h] [rbp-49h]
  void *Block; // [rsp+80h] [rbp-41h]
  char v40; // [rsp+88h] [rbp-39h]
  _QWORD v41[2]; // [rsp+90h] [rbp-31h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-21h]
  DWORD v43; // [rsp+A8h] [rbp-19h]
  int *v44; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717400;
    qword_180717400[0] = &Shell32Logging::`vftable';
    AppResolverTelemetry::Create((AppResolverTelemetry *)qword_180717400);
    InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, qword_180717400);
  }
  v40 = 0;
  v37 = 0;
  v38 = "AppResolver_GetRelaunchPropertiesFromPropertyStore";
  v41[1] = Context;
  v44 = &v37;
  Block = 0LL;
  v41[0] = 0LL;
  v42 = 0LL;
  v43 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v11 = CurrentThreadId % 0x14uLL;
  v12 = (_QWORD *)wil::details::g_threadFailureCallbacks[v11];
  v13 = &wil::details::g_threadFailureCallbacks[v11];
  if ( v12 )
  {
    while ( *((_DWORD *)v12 + 2) != CurrentThreadId )
    {
      v12 = (_QWORD *)v12[2];
      if ( !v12 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v12 = malloc(0x18uLL);
    if ( v12 )
    {
      *v12 = 0LL;
      *((_DWORD *)v12 + 2) = CurrentThreadId;
      v12[2] = 0LL;
      _m_prefetchw(v13);
      do
      {
        v14 = *v13;
        v12[2] = *v13;
      }
      while ( v14 != _InterlockedCompareExchange64(v13, (signed __int64)v12, v14) );
    }
    else
    {
      v12 = 0LL;
    }
  }
  v41[0] = v12;
  if ( v12 )
  {
    v42 = *v12;
    *v12 = v41;
    v43 = GetCurrentThreadId();
  }
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_WindowPropStore,
               0LL,
               &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
               (void **)SecuritySet);
  v17 = *(CWindowPropStore **)SecuritySet;
  v18 = Instance;
  if ( Instance >= 0 )
  {
    v19 = *(__int64 (__fastcall **)(CWindowPropStore *, HWND))(**(_QWORD **)SecuritySet + 24LL);
    if ( v19 == CWindowPropStore::SetWindow )
    {
      v18 = -2147418113;
      if ( *(_QWORD *)(*(_QWORD *)SecuritySet + 16LL) || (v18 = -2147024809, !a2) )
      {
LABEL_32:
        if ( v18 >= 0 )
        {
          v20 = (**(__int64 (__fastcall ***)(CWindowPropStore *, GUID *, LPVOID *))v17)(
                  v17,
                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                  &lpMem);
          v17 = *(CWindowPropStore **)SecuritySet;
          v18 = v20;
        }
        goto LABEL_34;
      }
      *(_QWORD *)(*(_QWORD *)SecuritySet + 16LL) = a2;
      if ( (unsigned int)GetWindowBand(a2, &v35) )
      {
        LOBYTE(v16) = (unsigned int)(v35 - 1) <= 1;
        *((_BYTE *)v17 + 88) = (_BYTE)v16;
      }
      v18 = 0;
    }
    else
    {
      v18 = v19(*(CWindowPropStore **)SecuritySet, a2);
    }
    v17 = *(CWindowPropStore **)SecuritySet;
    goto LABEL_32;
  }
LABEL_34:
  if ( v17 )
    (*(void (__fastcall **)(CWindowPropStore *))(*(_QWORD *)v17 + 16LL))(v17);
  if ( v18 >= 0 )
  {
    RelaunchPropertiesFromPropertyStore = CAppResolver::_GetRelaunchPropertiesFromPropertyStore(
                                            v16,
                                            (struct IPropertyStore *)lpMem,
                                            a3,
                                            a4,
                                            a5,
                                            a6,
                                            a7);
    v18 = RelaunchPropertiesFromPropertyStore;
    if ( RelaunchPropertiesFromPropertyStore < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x901,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)RelaunchPropertiesFromPropertyStore,
        ppva);
    v22 = (char *)lpMem;
    v23 = *(__int64 (__fastcall **)(CWindowPropStore *))(*(_QWORD *)lpMem + 16LL);
    if ( v23 == CWindowPropStore::Release )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 4, 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)v22 = &CWindowPropStore::`vftable'{for `IPropertyStore'};
        *((_QWORD *)v22 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
        DeleteCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
        v24 = (struct _DSA *)*((_QWORD *)v22 + 6);
        if ( v24 )
        {
          DSA_Destroy(v24);
          *((_QWORD *)v22 + 6) = 0LL;
        }
        v25 = *((_QWORD *)v22 + 5);
        if ( v25 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25 + 16LL))(*((_QWORD *)v22 + 5));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v22);
      }
    }
    else
    {
      v23((CWindowPropStore *)lpMem);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8FE,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v18,
      ppv);
  }
  if ( v43 )
  {
    if ( v43 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x76D,
        (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
        (const char *)0x8007029CLL,
        ppva);
    v27 = (_QWORD *)v41[0];
    v43 = 0;
    v28 = *(_QWORD **)v41[0];
    if ( *(_QWORD *)v41[0] )
    {
      while ( v28 != v41 )
      {
        v27 = v28 + 2;
        v41[0] = v28 + 2;
        v28 = (_QWORD *)v28[2];
        if ( !v28 )
          goto LABEL_56;
      }
      *v27 = v42;
    }
LABEL_56:
    v41[0] = 0LL;
  }
  if ( v40 )
    free(Block);
  return (unsigned int)v18;
}
