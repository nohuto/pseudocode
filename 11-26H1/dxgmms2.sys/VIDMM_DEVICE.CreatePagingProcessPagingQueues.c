/*
 * XREFs of ?CreatePagingProcessPagingQueues@VIDMM_DEVICE@@QEAAJXZ
 * Callers:
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@_N@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_DEVICE::CreatePagingProcessPagingQueues(VIDMM_DEVICE *this)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  SIZE_T v4; // rax
  char *v5; // rax
  char *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 result; // rax
  unsigned int v11; // esi
  SIZE_T v12; // rax
  char *v13; // rax
  char *v14; // rbx
  unsigned int v15; // esi
  SIZE_T v16; // rax
  char *v17; // rax
  char *v18; // rbx
  unsigned int i; // ebx
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rbx

  if ( g_IsInternalReleaseOrDbg )
  {
    v2 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v2 + 24) = this;
    *(_QWORD *)(v2 + 32) = *(_QWORD *)this;
    WdLogGlobalForLineNumber = 680;
  }
  v3 = *((_DWORD *)this + 15);
  v4 = 32LL * v3;
  if ( !is_mul_ok(v3, 0x20uLL) )
  {
    v4 = -1LL;
  }
  v5 = (char *)operator new[](v4, 0x38346956u, POOL_FLAG_PAGED);
  v6 = v5;
  if ( v5 )
  {
    `vector constructor iterator'(
      v5,
      32LL,
      v3,
      (void (__fastcall *)(char *))VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
  }
  else
  {
    v6 = 0LL;
  }
  *((_QWORD *)this + 9) = v6;
  if ( !v6 )
  {
    WdLogSingleEntry0(1LL);
    v9 = 692LL;
LABEL_10:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"Failed to allocate memory for VIDMM_DEVICE_PAGING_QUEUE",
      v9,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v11 = *((_DWORD *)this + 15);
  v12 = 32LL * v11;
  if ( !is_mul_ok(v11, 0x20uLL) )
  {
    v12 = -1LL;
  }
  v13 = (char *)operator new[](v12, 0x38346956u, POOL_FLAG_PAGED);
  v14 = v13;
  if ( v13 )
  {
    `vector constructor iterator'(
      v13,
      32LL,
      v11,
      (void (__fastcall *)(char *))VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)this + 10) = v14;
  if ( !v14 )
  {
    WdLogSingleEntry0(1LL);
    v9 = 699LL;
    goto LABEL_10;
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 1) + 136LL) & 2) != 0 )
  {
    v15 = *((_DWORD *)this + 15);
    v16 = 32LL * v15;
    if ( !is_mul_ok(v15, 0x20uLL) )
    {
      v16 = -1LL;
    }
    v17 = (char *)operator new[](v16, 0x38346956u, POOL_FLAG_PAGED);
    v18 = v17;
    if ( v17 )
    {
      `vector constructor iterator'(
        v17,
        32LL,
        v15,
        (void (__fastcall *)(char *))VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
    }
    else
    {
      v18 = 0LL;
    }
    *((_QWORD *)this + 11) = v18;
    if ( !v18 )
    {
      WdLogSingleEntry0(1LL);
      v9 = 715LL;
      goto LABEL_10;
    }
  }
  for ( i = 0; i < *((_DWORD *)this + 15); ++i )
  {
    v20 = 32LL * i;
    result = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v20 + *((_QWORD *)this + 9), (__int64 *)this, i, 1, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    result = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v20 + *((_QWORD *)this + 10), (__int64 *)this, i, 2, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v21 = *((_QWORD *)this + 11);
    if ( v21 )
    {
      result = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v20 + v21, (__int64 *)this, i, 3, 1);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
  }
  v22 = qword_14008C5E0;
  *((_QWORD *)this + 28) = v22 + VidMmiQuerySystemTime();
  return 0LL;
}
