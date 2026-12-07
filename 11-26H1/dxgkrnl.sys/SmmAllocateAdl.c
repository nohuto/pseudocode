/*
 * XREFs of SmmAllocateAdl
 * Callers:
 *     ?SysMmCreateAdl@@YAJPEAUSYSMM_ADAPTER_OBJECT@@_K1IPEAPEAU_DXGK_ADL@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

_QWORD *__fastcall SmmAllocateAdl(unsigned int a1, int a2)
{
  SIZE_T v4; // rdx
  _QWORD *Pool2; // rbx
  _QWORD *v6; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rax

  v4 = 24LL;
  if ( !a2 )
  {
    v4 = 8LL * a1 + 24;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, '2sxD');
  if ( !Pool2 )
  {
    _InterlockedIncrement(&dword_14016B804);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 112;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        112LL,
        v8,
        v9,
        0LL,
        1,
        -1,
        L"Failed to allocate SYSMM_ADL",
        112,
        0,
        0,
        0,
        0);
    }
    return 0LL;
  }
  v6 = 0LL;
  if ( (dword_14016B780 & 0x20) != 0 )
  {
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '2sxD');
    v6 = v10;
    if ( v10 )
    {
      *v10 = 0LL;
      v10[2] = 0LL;
      v10[3] = Pool2;
      goto LABEL_5;
    }
    _InterlockedIncrement(&dword_14016B808);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 121;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate SYSMM_ADL_DEBUG",
      121LL,
      0LL,
      0LL,
      0LL,
      0LL);
    ExFreePoolWithTag(Pool2, 0);
    return 0LL;
  }
LABEL_5:
  *Pool2 = v6;
  *((_DWORD *)Pool2 + 2) = a1;
  *((_DWORD *)Pool2 + 3) = a2 == 1;
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    Pool2[2] = Pool2 + 3;
  }
  else
  {
    Pool2[2] = 0LL;
  }
  return Pool2;
}
