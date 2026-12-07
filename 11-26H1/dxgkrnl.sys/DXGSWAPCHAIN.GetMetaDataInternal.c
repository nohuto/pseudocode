/*
 * XREFs of ?GetMetaDataInternal@DXGSWAPCHAIN@@AEAAJPEAVAUTOEXPANDALLOCATION@@IPEAXAEAUSWAPCHAIN_METADATA_ETW_INFO@1@DPEAI@Z
 * Callers:
 *     ?GetSetMetaData@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@IPEAXD@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     RtlCopyToUser
 */

__int64 __fastcall DXGSWAPCHAIN::GetMetaDataInternal(
        struct _KTHREAD **this,
        void **a2,
        unsigned int a3,
        void *a4,
        struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *a5,
        char a6,
        unsigned int *a7)
{
  __int64 v8; // rbx
  size_t v10; // rsi
  void *v11; // rdi
  size_t v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 CurrentProcess; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax

  v8 = a3;
  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3472;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 3472LL, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = *((unsigned int *)a2 + 2);
  if ( (_DWORD)v8 )
  {
    if ( (unsigned int)v8 > (unsigned int)v10 )
    {
      v8 = (unsigned int)v10;
    }
    v11 = *a2;
    *((_QWORD *)a5 + 1) = a2;
    v12 = 16LL;
    if ( (unsigned int)v10 <= 0x10 )
    {
      v12 = v10;
    }
    memmove((char *)a5 + 24, v11, v12);
    if ( a6 == 1 )
    {
      RtlCopyToUser(a4, v11, (unsigned int)v8);
    }
    else
    {
      memmove(a4, v11, (unsigned int)v8);
    }
    *((_DWORD *)a5 + 5) = v8;
    *a7 = v8;
    if ( (unsigned int)v10 <= (unsigned int)v8 )
    {
      return 0LL;
    }
    CurrentProcess = PsGetCurrentProcess(v14, v13);
    WdLogSingleEntry2(3LL, CurrentProcess, v8);
    WdLogGlobalForLineNumber = 3526;
    return 2147483653LL;
  }
  else
  {
    if ( !a4 )
    {
      *a7 = v10;
      return 0LL;
    }
    v17 = PsGetCurrentProcess(this, a2);
    WdLogSingleEntry1(2LL, v17);
    WdLogGlobalForLineNumber = 3485;
    v20 = PsGetCurrentProcess(v19, v18);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"GetSetMetadata caller (0x%I64x) passed in buffer size of zero",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
