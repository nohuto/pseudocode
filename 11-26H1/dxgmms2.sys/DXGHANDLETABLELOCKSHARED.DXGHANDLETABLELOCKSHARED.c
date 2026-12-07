/*
 * XREFs of ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?VidMmCopyContentEscape@@YAJW4_D3DKMT_ESCAPE_COPY_CONTENT_DIRECTION@@PEAXI_K2@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 */

DXGHANDLETABLELOCKSHARED *__fastcall DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED(
        DXGHANDLETABLELOCKSHARED *this,
        struct _KTHREAD **a2)
{
  __int64 (*v3)(void); // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // r9d
  DXGHANDLETABLELOCKSHARED *result; // rax

  *((_QWORD *)this + 1) = a2 + 31;
  *((_DWORD *)this + 4) = 0;
  if ( a2 != (struct _KTHREAD **)-248LL && a2[32] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    v3 = DxgCoreInterface[88];
    WdLogGlobalForLineNumber = 1510;
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v3)(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = *((_QWORD *)this + 1);
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v4, 0) )
  {
    if ( bTracingEnabled )
    {
      v7 = *(_DWORD *)(v4 + 24);
      if ( v7 != -1 && (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventBlockThread, v6, v7);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v4, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 16));
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
