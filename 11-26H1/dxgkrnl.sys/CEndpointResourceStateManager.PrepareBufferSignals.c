/*
 * XREFs of ?PrepareBufferSignals@CEndpointResourceStateManager@@QEAAJPEAVCFlipManagerSignal@@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callees:
 *     ?AddRef@CFlipResource@@QEAAKXZ
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CEndpointResourceStateManager::PrepareBufferSignals(
        CEndpointResourceStateManager *this,
        struct CFlipManagerSignal *a2)
{
  _QWORD **v2; // r14
  _QWORD *v3; // rcx
  unsigned int v4; // edi
  bool v6; // zf
  __int64 v7; // rax
  _QWORD *Pool2; // r15
  _QWORD *v9; // rbx
  __int64 i; // rbp
  __int64 v11; // rax
  CFlipResource *v12; // rsi
  __int64 result; // rax
  CFlipResource *v14; // rcx
  unsigned int TracingId; // eax
  __int64 v16; // r9

  v2 = (_QWORD **)((char *)this + 16);
  v3 = (_QWORD *)*((_QWORD *)this + 2);
  v4 = 0;
  if ( v3 == v2 )
  {
    return 0LL;
  }
  do
  {
    v6 = v3 == 0LL;
    v7 = (__int64)(v3 + 5);
    v3 = (_QWORD *)*v3;
    if ( v6 )
    {
      v7 = 48LL;
    }
    v4 -= (*(_QWORD *)v7 == 0LL) - 1;
  }
  while ( v3 != v2 );
  if ( !v4 )
  {
    return 0LL;
  }
  if ( !is_mul_ok(v4, 8uLL) )
  {
    return 3221225621LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 8LL * v4, 'bsCF');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v9 = *v2;
  for ( i = 0LL; v9 != v2; v9 = (_QWORD *)*v9 )
  {
    v11 = (__int64)(v9 + 5);
    if ( !v9 )
    {
      v11 = 48LL;
    }
    v12 = *(CFlipResource **)v11;
    if ( *(_QWORD *)v11 )
    {
      v14 = *(CFlipResource **)v11;
      Pool2[i] = v12;
      CFlipResource::AddRef(v14);
      if ( !*((_DWORD *)v12 + 20) )
      {
        KeResetEvent(*((PRKEVENT *)v12 + 8));
        DxgkGetWin32kImportTable();
        TracingId = CFlipManager::GetTracingId(*((CFlipManager **)v12 + 6));
        (*(void (__fastcall **)(_QWORD, CFlipResource *, _QWORD))(v16 + 256))(TracingId, v12, 0LL);
      }
      ++*((_DWORD *)v12 + 20);
      i = (unsigned int)(i + 1);
    }
  }
  result = 0LL;
  *((_QWORD *)a2 + 4) = Pool2;
  *((_DWORD *)a2 + 10) = v4;
  return result;
}
