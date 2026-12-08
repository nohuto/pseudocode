/*
 * XREFs of ?OnGamingPostureChanged@ShellPositionerManager@@AEAAJH@Z
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_e5363756c0845a4c7e21d8293d627a30___::Invoke
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapTabletModeStateToShellPositionerType@ShellPositionerManager@@CA?AW4SHELL_POSITIONER_TYPE@@W4_TABLETMODESTATE@@H@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::OnGamingPostureChanged(ShellPositionerManager *this, int a2)
{
  char *v4; // r12
  int v5; // ecx
  int v6; // r9d
  unsigned int v7; // eax
  int v8; // eax
  __int64 (__fastcall *v9)(char *, __int64, _QWORD, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  unsigned int i; // r14d
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v17; // rax
  int v18; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  unsigned int v20; // [rsp+70h] [rbp+40h] BYREF
  __int64 v21; // [rsp+80h] [rbp+50h] BYREF
  struct IUnknown v22; // [rsp+88h] [rbp+58h] BYREF

  if ( *((_QWORD *)this + 24) && a2 != *((_DWORD *)this + 37) )
  {
    v4 = (char *)this + 88;
    ShellPositionerManager::MapTabletModeStateToShellPositionerType(*((_DWORD *)this + 36), a2);
    LOBYTE(v7) = ShellPositionerManager::MapTabletModeStateToShellPositionerType(v5, v6);
    v8 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 11) + 40LL))((char *)this + 88, v7);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        542LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v8);
    }
    if ( a2 )
    {
      v21 = 0LL;
      v9 = *(__int64 (__fastcall **)(char *, __int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v10 = v9((char *)this + 88, 4LL, 0LL, &v21);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 548LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        return v11;
      }
      v20 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v20);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 551LL;
        goto LABEL_10;
      }
      for ( i = 0; i < v20; ++i )
      {
        v22.lpVtbl = 0LL;
        v15 = v21;
        v16 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v21 + 32LL);
        v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v22);
        if ( v16(v15, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v17) >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(char *, IUnknownVtbl *, __int64))(*(_QWORD *)v4 + 32LL))(
                  (char *)this + 88,
                  v22.lpVtbl,
                  4LL);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              557LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
              (const char *)(unsigned int)v18);
          }
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
    *((_DWORD *)this + 37) = a2;
  }
  return 0LL;
}
