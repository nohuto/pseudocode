/*
 * XREFs of ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800286AC
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1800279F0 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180027D50 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1802C8070 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802CA950 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802CAFB0 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1802CB9D8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1802CCFBC (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18002886C (-Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18002AC54 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180043EA4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        _QWORD *a1,
        int a2)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v7; // di
  __int64 v8; // rax
  int v9; // edi
  const struct wil::FailureInfo *v10; // rdx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  const struct _tlgProvider_t *v16; // rax
  int v17; // ebx
  _BYTE v18[192]; // [rsp+40h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+110h] [rbp+67h] BYREF
  PSRWLOCK v20; // [rsp+120h] [rbp+77h] BYREF
  __int64 v21; // [rsp+128h] [rbp+7Fh] BYREF

  LODWORD(SRWLock) = 0;
  v4 = (RTL_SRWLOCK *)a1[35];
  if ( v4 )
  {
    v5 = v4 + 33;
    AcquireSRWLockExclusive(v5);
    p_SRWLock = &v20;
    v7 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v7 = 2;
    v5 = 0LL;
  }
  *p_SRWLock = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v7 & 1) != 0 && v20 )
    ReleaseSRWLockExclusive(v20);
  v8 = a1[34];
  v9 = *(_DWORD *)(v8 + 248);
  if ( v9 < 1 )
  {
    memset_0(v18, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v18, v10);
  }
  if ( *(int *)(v8 + 72) >= 0 )
    *(_DWORD *)(v8 + 72) = a2;
  v11 = v9 - 1;
  *(_DWORD *)(v8 + 248) = v11;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  if ( v11 )
  {
    v16 = ProjectionManagerLogging::Provider();
    v17 = (int)v16;
    if ( *(_DWORD *)v16 > 5u && (unsigned __int8)tlgKeywordOn(v16, 0x200000000000LL, v13, v14) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      LODWORD(v20) = a2;
      v21 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v17,
        (unsigned int)&unk_1804801E4,
        *((_DWORD *)a1 + 68) + 8,
        0,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&SRWLock);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
  }
  return wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
           a1,
           v12,
           v13,
           v14);
}
