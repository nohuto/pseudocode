/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z
 *     _lambda_2e5f7354093fe2bf7c438625bc9ca500_::operator()
 *     _lambda_69ab169ce144bca343610c158cee24b1_::operator()
 *     _lambda_a994923b59e52b7491b4c62484c14cc9_::operator()
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(__int64 a1, __int64 a2, char a3, int a4)
{
  unsigned int v7; // edi
  void *v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  void *v12; // rcx
  int updated; // eax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  int SetIconFlags; // eax
  __int64 v18; // r10
  void *v19; // rcx
  struct GridWorkspace *v21; // [rsp+58h] [rbp-A8h] BYREF
  char v22; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v23[42]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  void *lpMem; // [rsp+1C8h] [rbp+C8h]
  void **v26; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v27[272]; // [rsp+1D8h] [rbp+D8h] BYREF
  volatile signed __int32 *v28; // [rsp+2E8h] [rbp+1E8h] BYREF
  _BYTE v29[48]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v26,
    a2,
    **(_DWORD **)(a2 + 272) == 1);
  v26 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  lpMem = 0LL;
  v21 = 0LL;
  v22 = 1;
  v7 = IconLayoutEngine::WorkAreasToGridWorkspaces(
         (IconLayoutEngine *)a1,
         *(const struct WorkAreaWithDPI **)a1,
         *(_QWORD *)(a1 + 8),
         &v21);
  if ( v22 )
  {
    v8 = lpMem;
    lpMem = v21;
    if ( v8 )
    {
      CZeroInitNew::operator delete(v8);
    }
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    v9 = v7;
    v10 = 233LL;
    goto LABEL_8;
  }
  v24[0] = 0;
  v11 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 16) + 16LL))(
          *(_QWORD *)(a1 + 16),
          lpMem,
          *(_QWORD *)(a1 + 8),
          v24);
  v7 = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v10 = 236LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v9);
    v12 = lpMem;
    lpMem = 0LL;
    if ( v12 )
    {
      CZeroInitNew::operator delete(v12);
    }
LABEL_25:
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((volatile signed __int32 **)&v26);
    return v7;
  }
  if ( !*(_QWORD *)(a1 + 208)
    || !a3
    || (updated = IconLayoutEngine::UpdateView(
                    (IconLayoutEngine *)a1,
                    (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v26),
        v7 = updated,
        updated >= 0) )
  {
    if ( v24[0] )
    {
      if ( !a4 )
      {
        v15 = *(_QWORD *)(a1 + 152);
        v16 = *(_QWORD *)(a1 + 160);
        if ( (int)v15 >= (int)v16 || (a4 = 8, SHIDWORD(v15) >= SHIDWORD(v16)) )
        {
          a4 = 7;
        }
      }
      SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0);
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        (__int64)&v26,
        *(_QWORD *)a1,
        (__int64)lpMem,
        *(_DWORD *)(a1 + 8),
        v18,
        *(_DWORD *)(a1 + 168),
        *(_DWORD *)(a1 + 172),
        SetIconFlags,
        a4);
    }
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v23,
      (__int64)&v26,
      0);
    v23[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=(a1 + 232, (__int64)v23);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v23);
    *(_BYTE *)(a1 + 568) = 1;
    v19 = lpMem;
    lpMem = 0LL;
    if ( v19 )
    {
      CZeroInitNew::operator delete(v19);
    }
    v7 = 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    240LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)updated);
  v14 = lpMem;
  lpMem = 0LL;
  if ( v14 )
  {
    CZeroInitNew::operator delete(v14);
  }
  v26 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v26);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v28);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
  return v7;
}
