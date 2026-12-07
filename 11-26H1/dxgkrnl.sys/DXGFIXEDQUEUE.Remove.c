/*
 * XREFs of ?Remove@DXGFIXEDQUEUE@@QEAAJPEAI@Z
 * Callers:
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGFIXEDQUEUE::Remove(DXGFIXEDQUEUE *this, unsigned int *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 result; // rax
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // r8

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = *((unsigned int *)this + 3);
    if ( *((_DWORD *)this + 2) == (_DWORD)v5 )
    {
      return 2147483674LL;
    }
    else
    {
      result = 0LL;
      *a2 = *(_DWORD *)(v4 + 4 * v5);
      v7 = v5 + 1;
      if ( (_DWORD)v5 + 1 == *((_DWORD *)this + 1) )
      {
        v7 = 0;
      }
      *((_DWORD *)this + 3) = v7;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL, a2, this, a2);
    WdLogGlobalForLineNumber = 99;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        99LL,
        v8,
        v9,
        0LL,
        0,
        -1,
        L"Queue Init function not called or failed",
        99,
        0,
        0,
        0,
        0);
    }
    return 3221225495LL;
  }
  return result;
}
