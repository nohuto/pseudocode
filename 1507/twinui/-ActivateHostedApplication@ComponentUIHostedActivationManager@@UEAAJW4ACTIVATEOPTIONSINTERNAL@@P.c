/*
 * XREFs of ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x1803E2C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E3C90 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::ActivateHostedApplication(
        __int64 a1,
        int a2,
        __int128 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int128 v6; // xmm0
  __int64 v7; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  volatile int *v20; // rdx
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-18h]
  __int64 v24; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *a3;
  v7 = a1 + 256;
  *(_DWORD *)(a1 + 148) = a2;
  *(_OWORD *)(a1 + 104) = v6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 256);
  v12 = -1LL;
  *(_QWORD *)(v7 + 8) = -1LL;
  v13 = -1LL;
  *(_QWORD *)(v7 + 16) = -1LL;
  do
    ++v13;
  while ( a4[v13] );
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, a4, v13, v23, (unsigned __int16 **)v7);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x72,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 232);
  *(_QWORD *)(a1 + 240) = -1LL;
  *(_QWORD *)(a1 + 248) = -1LL;
  do
    ++v12;
  while ( a5[v12] );
  v19 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, a5, v12, v24, (unsigned __int16 **)(a1 + 232));
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 115LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v19);
    return v21;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)(a1 + 216), v20);
  v19 = (**a6)(a6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1 + 216);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 118LL;
    goto LABEL_9;
  }
  v19 = ComponentUIHostedActivationManager::EnsureApplicationActivated((ComponentUIHostedActivationManager *)(a1 - 24));
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 119LL;
    goto LABEL_9;
  }
  v19 = IUnknown_SetSite(*(IUnknown **)(a1 + 312), 0LL);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 125LL;
    goto LABEL_9;
  }
  return 0LL;
}
