/*
 * XREFs of ?Add@DXGFIXEDQUEUE@@QEAAJI@Z
 * Callers:
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGFIXEDQUEUE::Add(DXGFIXEDQUEUE *this, int a2)
{
  char *v2; // rdi
  int v5; // edx
  int v6; // ecx
  __int64 result; // rax
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // r8
  SIZE_T v11; // rax
  int v12; // ecx

  v2 = (char *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    v5 = *((_DWORD *)this + 1);
    v6 = *((_DWORD *)this + 2) + 1;
    if ( v6 == v5 )
    {
      v6 = 0;
    }
    if ( v6 == *((_DWORD *)this + 3) )
    {
      v11 = 4LL * (unsigned int)(*(_DWORD *)this + v5);
      if ( !is_mul_ok((unsigned int)(*(_DWORD *)this + v5), 4uLL) )
      {
        v11 = -1LL;
      }
      v2 = (char *)operator new[](v11, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v2 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 63;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Queue 0x%I64x has run out of space",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225507LL;
      }
      memmove(
        v2,
        (const void *)(*((_QWORD *)this + 2) + 4LL * *((unsigned int *)this + 3)),
        4LL * (unsigned int)(*((_DWORD *)this + 1) - *((_DWORD *)this + 3)));
      v12 = *((_DWORD *)this + 3);
      if ( v12 )
      {
        memmove(&v2[4 * (*((_DWORD *)this + 1) - v12)], *((const void **)this + 2), 4LL * *((unsigned int *)this + 2));
        *((_QWORD *)this + 1) = (unsigned int)(*((_DWORD *)this + 1) - 1);
      }
      *((_DWORD *)this + 1) += *(_DWORD *)this;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 2));
      *((_QWORD *)this + 2) = v2;
    }
    *(_DWORD *)&v2[4 * *((unsigned int *)this + 2)] = a2;
    result = 0LL;
    v8 = *((_DWORD *)this + 2) + 1;
    if ( v8 == *((_DWORD *)this + 1) )
    {
      v8 = 0;
    }
    *((_DWORD *)this + 2) = v8;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 52;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        52LL,
        v9,
        v10,
        0LL,
        0,
        -1,
        L"Queue Init function not called or failed",
        52,
        0,
        0,
        0,
        0);
    }
    return 3221225495LL;
  }
  return result;
}
