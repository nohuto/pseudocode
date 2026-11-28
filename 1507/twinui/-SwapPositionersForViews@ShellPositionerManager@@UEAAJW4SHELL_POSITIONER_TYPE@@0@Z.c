/*
 * XREFs of ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x180493AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180034AC4 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x180034CA0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1800352F0 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerManager::SwapPositionersForViews(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v3; // r15d
  int v4; // r14d
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ebx
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // r14d
  __int64 v14; // r12
  void *v15; // rdi
  int v16; // eax
  ShellPositionerManager *v17; // r13
  int PositionerPriorityForView; // eax
  int v19; // r15d
  struct IShellPositionerPriority *v20; // rdi
  int v21; // eax
  int v22; // eax
  int v23; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  void *v28; // [rsp+30h] [rbp-38h] BYREF
  struct IApplicationView *v29; // [rsp+38h] [rbp-30h] BYREF
  struct IShellPositionerPriority *v30; // [rsp+40h] [rbp-28h] BYREF
  CEnumerableObjectCollection *v31; // [rsp+48h] [rbp-20h] BYREF
  CEnumerableObjectCollection *v32[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  unsigned int v37; // [rsp+C8h] [rbp+60h] BYREF

  v32[1] = (CEnumerableObjectCollection *)-2LL;
  v3 = a3;
  v4 = a2;
  v5 = a1;
  v32[0] = 0LL;
  v6 = *(_QWORD *)(a1 + 64);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v32);
  v7 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v6 + 24LL))(v6, v32);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x135,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_37;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v28);
  v11 = CEnumerableObjectCollection::CreateInstance(v10, v9, &v28);
  v8 = v11;
  if ( v11 < 0 )
  {
    v12 = 312LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_36;
  }
  v11 = (*(__int64 (__fastcall **)(void *, CEnumerableObjectCollection *))(*(_QWORD *)v28 + 48LL))(v28, v32[0]);
  v8 = v11;
  if ( v11 < 0 )
  {
    v12 = 313LL;
    goto LABEL_9;
  }
  v11 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v28 + 24LL))(v28, &v37);
  v8 = v11;
  if ( v11 < 0 )
  {
    v12 = 316LL;
    goto LABEL_9;
  }
  if ( !v37 )
    goto LABEL_26;
  v13 = v37 - 1;
  v14 = v37;
  do
  {
    v29 = 0LL;
    v15 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v16 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v15 + 32LL))(
            v15,
            v13,
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v29);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x141,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_22:
      v22 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v28 + 56LL))(v28, v13);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x15C,
          (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v22);
      goto LABEL_24;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v17 = (ShellPositionerManager *)(v5 - 64);
    PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(
                                  (ShellPositionerManager *)(v5 - 64),
                                  v29,
                                  &v30);
    v19 = PositionerPriorityForView;
    if ( PositionerPriorityForView >= 0 )
    {
      v20 = v30;
      if ( (*(unsigned int (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v30 + 24LL))(v30) != a2 )
      {
        v21 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v28 + 56LL))(v28, v13);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x14C,
            (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            (const char *)(unsigned int)v21);
        v5 = a1;
      }
      (*(void (__fastcall **)(struct IShellPositionerPriority *, _QWORD, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, a2, a3);
      ShellPositionerManager::PersistPositionerPriority(v17, v29);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x145,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)PositionerPriorityForView);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    if ( v19 < 0 )
      goto LABEL_22;
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    --v13;
    --v14;
  }
  while ( v14 );
  v4 = a2;
  v3 = a3;
LABEL_26:
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v31);
  v23 = (**(__int64 (__fastcall ***)(void *, GUID *, CEnumerableObjectCollection **))v28)(
          v28,
          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
          &v31);
  v8 = v23;
  if ( v23 < 0 )
  {
    v24 = (unsigned int)v23;
    v25 = 354LL;
    goto LABEL_33;
  }
  v26 = ShellPositionerManager::PerformPositionerHandoff(v5 - 64, v31, 0LL, 0LL, v4, v3);
  v8 = v26;
  if ( v26 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x271,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v26);
  if ( v8 >= 0 )
  {
    v8 = 0;
  }
  else
  {
    v24 = (unsigned int)v8;
    v25 = 355LL;
LABEL_33:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v24);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v31);
LABEL_36:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v28);
LABEL_37:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v32);
  return (unsigned int)v8;
}
