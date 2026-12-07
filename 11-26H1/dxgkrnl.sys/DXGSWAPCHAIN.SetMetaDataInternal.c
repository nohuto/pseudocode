/*
 * XREFs of ?SetMetaDataInternal@DXGSWAPCHAIN@@AEAAJPEAVAUTOEXPANDALLOCATION@@AEAHIIPEAXAEAUSWAPCHAIN_METADATA_ETW_INFO@1@D@Z
 * Callers:
 *     ?GetSetMetaData@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@IPEAXD@Z
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGSWAPCHAIN::SetMetaDataInternal(
        struct _KTHREAD **this,
        struct AUTOEXPANDALLOCATION *a2,
        int *a3,
        unsigned int a4,
        size_t Size,
        void *Src,
        struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *a7,
        char a8)
{
  __int64 v8; // r12
  struct _KTHREAD **v10; // r15
  __int64 v11; // rbx
  unsigned int v12; // eax
  size_t v13; // r15
  __int64 v14; // rbx
  volatile void *v15; // rbx
  size_t v16; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // ebx
  PVOID v31; // rax
  PVOID v32; // r15
  int v33; // eax
  __int64 CurrentProcess; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  PVOID v38; // rax
  int *v40; // [rsp+90h] [rbp+18h]

  v40 = a3;
  v8 = a4;
  v10 = this;
  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3562;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 3562LL, 0LL, 0LL, 0LL, 0LL);
    a3 = v40;
  }
  if ( !(_DWORD)Size )
  {
    CurrentProcess = PsGetCurrentProcess(this, a2);
    WdLogSingleEntry1(2LL, CurrentProcess);
    WdLogGlobalForLineNumber = 3567;
    v37 = PsGetCurrentProcess(v36, v35);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SetMetaDataInternal caller (0x%I64x) passed in buffer size of zero",
      v37,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v11 = (unsigned int)(v8 + Size);
  if ( (unsigned int)v11 < (unsigned int)v8 )
  {
    v18 = PsGetCurrentProcess(this, a2);
    WdLogSingleEntry1(2LL, v18);
    WdLogGlobalForLineNumber = 3575;
    v21 = PsGetCurrentProcess(v20, v19);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SetMetaDataInternal caller (0x%I64x) overflow when calc used size",
      v21,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGSWAPCHAIN::MarkAbandoned(v10, v22, v23);
    return 3221225485LL;
  }
  v12 = *((_DWORD *)a2 + 2);
  if ( (unsigned int)v11 <= v12 )
  {
    v11 = v12;
  }
  if ( (unsigned int)v11 > 0x2000 )
  {
    v24 = PsGetCurrentProcess(this, a2);
    WdLogSingleEntry3(2LL, v24, v11, 0x2000LL);
    WdLogGlobalForLineNumber = 3584;
    v27 = PsGetCurrentProcess(v26, v25);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SetMetaDataInternal caller (0x%I64x) provided metadata of size 0x%I64x which is bigger than max 0x%I64x",
      v27,
      v11,
      0x2000LL,
      0LL,
      0LL);
    v30 = -1073741811;
LABEL_24:
    DXGSWAPCHAIN::MarkAbandoned(v10, v28, v29);
    return v30;
  }
  if ( *((_DWORD *)a2 + 3) >= (unsigned int)v11 )
  {
    *((_DWORD *)a2 + 2) = v11;
    goto LABEL_10;
  }
  if ( *a3 )
  {
    v38 = operator new[]((unsigned int)v11, 0x674D444Fu, POOL_FLAG_PAGED);
    v32 = v38;
    if ( v38 )
    {
      memmove(v38, *(const void **)a2, *((unsigned int *)a2 + 2));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)a2);
      goto LABEL_30;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)a2);
    goto LABEL_34;
  }
  if ( *(_QWORD *)a2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)a2);
  }
  v31 = operator new[]((unsigned int)v11, 0x674D444Fu, POOL_FLAG_PAGED);
  v32 = v31;
  if ( !v31 )
  {
LABEL_34:
    v32 = 0LL;
    goto LABEL_30;
  }
  memset(v31, 0, (unsigned int)v11);
LABEL_30:
  *(_QWORD *)a2 = v32;
  v33 = v32 != 0LL ? v11 : 0;
  *((_DWORD *)a2 + 2) = v33;
  *((_DWORD *)a2 + 3) = v33;
LABEL_10:
  v13 = (unsigned int)v11;
  v14 = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 )
  {
    WdLogSingleEntry1(6LL, v13);
    WdLogGlobalForLineNumber = 3593;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to expand metadata buffer size to 0x%lx",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    v30 = -1073741801;
    v10 = this;
    goto LABEL_24;
  }
  if ( !*v40 && (_DWORD)v8 )
  {
    memset(*(void **)a2, 0, v13);
  }
  v15 = (volatile void *)(v8 + v14);
  if ( a8 == 1 )
  {
    RtlCopyFromUser(v15, Src, (unsigned int)Size);
  }
  else
  {
    memmove((void *)v15, Src, (unsigned int)Size);
  }
  *v40 = 1;
  *((_DWORD *)a7 + 5) = Size;
  *((_QWORD *)a7 + 1) = a2;
  *((_DWORD *)a7 + 4) = v8;
  v16 = 16LL;
  if ( (unsigned int)Size <= 0x10 )
  {
    v16 = (unsigned int)Size;
  }
  memmove((char *)a7 + 24, (const void *)v15, v16);
  return 0LL;
}
