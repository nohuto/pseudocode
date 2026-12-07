/*
 * XREFs of ?TraceStateChanged@CFlipToken@@AEBAXXZ
 * Callers:
 *     ?Confirm@CFlipToken@@UEAAXXZ
 *     ?Discard@CFlipToken@@UEAAXXZ
 *     ?InFrame@CFlipToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 *     ?Retire@CFlipToken@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall CFlipToken::TraceStateChanged(CFlipToken *this)
{
  int v1; // r15d
  __int64 v3; // rdi
  __int64 v4; // rbp
  _QWORD *i; // rax
  unsigned __int8 v6; // bp
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v8; // rcx
  __int64 v9; // r12
  int v10; // edi
  int v11; // esi
  __int64 v12; // rbp
  void (__fastcall *v13)(_QWORD, _QWORD, _QWORD, __int64, int, int, int, __int64, __int64, int); // r13
  __int64 v14; // r14
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+B0h] [rbp+8h]

  v1 = 0;
  v19 = 0;
  if ( *((_DWORD *)this + 6) == 3 )
  {
    v3 = *((_QWORD *)this + 6);
    v4 = *((_QWORD *)this + 7);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v3 + 48), 0);
    if ( *(_DWORD *)(v3 + 160) )
    {
      for ( i = *(_QWORD **)(v3 + 144); i != (_QWORD *)(v3 + 144); i = (_QWORD *)*i )
      {
        if ( *(i - 1) == v4 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(i - 3) + 40LL))(i - 3);
          goto LABEL_7;
        }
      }
    }
    v6 = 0;
LABEL_7:
    CurrentThreadId = PsGetCurrentThreadId();
    v8 = (unsigned __int64 *)(v3 + 48);
    if ( CurrentThreadId == *(HANDLE *)(v3 + 56) )
    {
      *(_QWORD *)(v3 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v8, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v8, 0);
    }
    KeLeaveCriticalRegion();
    v19 = v6;
  }
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2731;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v17, v16, v18, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
      }
    }
  }
  v9 = *((_QWORD *)this + 7);
  v10 = *((unsigned __int8 *)this + 579);
  LOBYTE(v1) = *((_BYTE *)this + 582) == 0;
  v11 = *((_DWORD *)this + 6);
  v12 = *((_QWORD *)this + 13);
  v13 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int, int, __int64, __int64, int))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304968LL) + 448LL);
  v14 = *(_QWORD *)(*((_QWORD *)this + 6) + 24LL);
  v15 = (*(__int64 (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 112LL))(this);
  v13(*((_QWORD *)this + 6), *((unsigned int *)this + 30), v15, v12, v11, v10, v1, v14, v9, v19);
}
