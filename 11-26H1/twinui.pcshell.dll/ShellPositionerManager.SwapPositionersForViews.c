/*
 * XREFs of ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1PEAUIPresentationRequestedArgs@@W4SHELL_POSITIONER_TYPE@@3@Z
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ShellPositionerManager::SwapPositionersForViews(__int64 a1, unsigned int a2, unsigned int a3)
{
  ShellPositionerManager *v5; // r15
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // r14
  void *v16; // rbx
  __int64 (__fastcall *v17)(void *, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v18; // rax
  int v19; // eax
  int PositionerPriorityForView; // eax
  int v21; // ebx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  unsigned int v29; // [rsp+28h] [rbp-38h]
  unsigned int v30; // [rsp+30h] [rbp-30h]
  struct IObjectArray *v31; // [rsp+40h] [rbp-20h] BYREF
  struct IShellPositionerPriority *v32; // [rsp+48h] [rbp-18h] BYREF
  struct IApplicationView *v33; // [rsp+50h] [rbp-10h] BYREF
  __int64 v34; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v36; // [rsp+A0h] [rbp+40h] BYREF
  void *v37; // [rsp+B8h] [rbp+58h] BYREF

  v34 = 0LL;
  v5 = (ShellPositionerManager *)(a1 - 88);
  v6 = *(_QWORD *)(a1 - 88 + 160);
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v8 = v7(v6, &v34);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v12 = CEnumerableObjectCollection::CreateInstance(v11, v10, &v37);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 340LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      goto LABEL_31;
    }
    v12 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v37 + 48LL))(v37, v34);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 341LL;
      goto LABEL_5;
    }
    v36 = 0;
    v12 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v37 + 24LL))(v37, &v36);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 344LL;
      goto LABEL_5;
    }
    if ( !v36 )
    {
LABEL_25:
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      v24 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v37)(
              v37,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v31);
      v9 = v24;
      if ( v24 >= 0 )
      {
        v30 = a3;
        v29 = a2;
        v27 = ShellPositionerManager::PerformPositionerHandoff((__int64)v5, v31, 0LL, 0LL, 0LL, v29, v30);
        v9 = v27;
        if ( v27 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          v9 = 0;
          goto LABEL_31;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          941LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v27);
        v25 = v9;
        v26 = 383LL;
      }
      else
      {
        v25 = (unsigned int)v24;
        v26 = 382LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_6;
    }
    v14 = v36 - 1;
    v15 = v36;
    while ( 1 )
    {
      v33 = 0LL;
      v16 = v37;
      v17 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v37 + 32LL);
      v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v33);
      v19 = v17(v16, v14, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v18);
      if ( v19 >= 0 )
      {
        v32 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(
                                      v5,
                                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v33,
                                      &v32);
        v21 = PositionerPriorityForView;
        if ( PositionerPriorityForView >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v32 + 24LL))(v32) != a2 )
          {
            v22 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v37 + 56LL))(v37, v14);
            if ( v22 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                360LL,
                (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                (const char *)(unsigned int)v22);
            }
          }
          (*(void (__fastcall **)(struct IShellPositionerPriority *, _QWORD, _QWORD))(*(_QWORD *)v32 + 56LL))(
            v32,
            a2,
            a3);
          ShellPositionerManager::PersistPositionerPriority(
            v5,
            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v33);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            353LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            (const char *)(unsigned int)PositionerPriorityForView);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        if ( v21 >= 0 )
        {
          goto LABEL_24;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          349LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v19);
      }
      v23 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v37 + 56LL))(v37, v14);
      if ( v23 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          376LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v23);
      }
LABEL_24:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
      --v14;
      if ( !--v15 )
      {
        goto LABEL_25;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    337LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return v9;
}
