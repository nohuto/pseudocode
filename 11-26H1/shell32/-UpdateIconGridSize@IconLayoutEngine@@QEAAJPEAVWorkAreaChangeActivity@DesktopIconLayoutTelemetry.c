/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18000C8E4
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18000C358 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     _lambda_2e5f7354093fe2bf7c438625bc9ca500_::operator() @ 0x1804894D4 (_lambda_2e5f7354093fe2bf7c438625bc9ca500_--operator().c)
 *     _lambda_69ab169ce144bca343610c158cee24b1_::operator() @ 0x1804896EC (_lambda_69ab169ce144bca343610c158cee24b1_--operator().c)
 *     _lambda_a994923b59e52b7491b4c62484c14cc9_::operator() @ 0x180489968 (_lambda_a994923b59e52b7491b4c62484c14cc9_--operator().c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18048FFF0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18000C750 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18000CBD4 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18000CCB8 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18006B850 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18006D78C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18006DBF4 (-reset@-$shared_object@V-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006DC50 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18006DCF8 (--1-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18016CE20 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1801A85B4 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(IconLayoutEngine *a1, __int64 a2, __int64 a3, int a4)
{
  char v5; // r14
  unsigned int v7; // edi
  void *v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  bool v12; // r8
  void *v13; // rcx
  int updated; // eax
  void *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int SetIconFlags; // eax
  __int64 v19; // r10
  __int64 v20; // r8
  void *v21; // rcx
  int v23; // [rsp+20h] [rbp-E0h]
  struct GridWorkspace *v24; // [rsp+58h] [rbp-A8h] BYREF
  char v25; // [rsp+60h] [rbp-A0h]
  _QWORD v26[42]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  void *lpMem; // [rsp+1C8h] [rbp+C8h]
  void **v29; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v30[272]; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v31[8]; // [rsp+2E8h] [rbp+1E8h] BYREF
  _BYTE v32[48]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v5 = a3;
  LOBYTE(a3) = **(_DWORD **)(a2 + 272) == 1;
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    &v29,
    a2,
    a3);
  v29 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  lpMem = 0LL;
  v24 = 0LL;
  v25 = 1;
  v7 = IconLayoutEngine::WorkAreasToGridWorkspaces(a1, *(const struct WorkAreaWithDPI **)a1, *((_QWORD *)a1 + 1), &v24);
  if ( v25 )
  {
    v8 = lpMem;
    lpMem = v24;
    if ( v8 )
      CZeroInitNew::operator delete(v8);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    v9 = v7;
    v10 = 233LL;
    goto LABEL_8;
  }
  v27[0] = 0;
  v11 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _BYTE *))(**((_QWORD **)a1 + 2) + 16LL))(
          *((_QWORD *)a1 + 2),
          lpMem,
          *((_QWORD *)a1 + 1),
          v27);
  v7 = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v10 = 236LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v9,
      v23);
    v13 = lpMem;
    lpMem = 0LL;
    if ( v13 )
      CZeroInitNew::operator delete(v13);
LABEL_25:
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v29);
    return v7;
  }
  if ( !*((_QWORD *)a1 + 26)
    || !v5
    || (updated = IconLayoutEngine::UpdateView(
                    a1,
                    (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v29,
                    v12),
        v7 = updated,
        updated >= 0) )
  {
    if ( v27[0] )
    {
      if ( !a4 )
      {
        v16 = *((_QWORD *)a1 + 19);
        v17 = *((_QWORD *)a1 + 20);
        if ( (int)v16 >= (int)v17 || (a4 = 8, SHIDWORD(v16) >= SHIDWORD(v17)) )
          a4 = 7;
      }
      SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0LL);
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        &v29,
        *(_QWORD *)a1,
        lpMem,
        *((unsigned int *)a1 + 2),
        v19,
        *((_DWORD *)a1 + 42),
        *((_DWORD *)a1 + 43),
        SetIconFlags,
        a4);
    }
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      v26,
      &v29,
      0LL);
    v26[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((__int64)a1 + 232, (__int64)v26, v20);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v26);
    *((_BYTE *)a1 + 568) = 1;
    v21 = lpMem;
    lpMem = 0LL;
    if ( v21 )
      CZeroInitNew::operator delete(v21);
    v7 = 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF0,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)updated,
    v23);
  v15 = lpMem;
  lpMem = 0LL;
  if ( v15 )
    CZeroInitNew::operator delete(v15);
  v29 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v29);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v32);
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v31);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>(v30);
  return v7;
}
