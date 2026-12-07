/*
 * XREFs of ?GetSetMetaData@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@IPEAXD@Z
 * Callers:
 *     ?SwapChainGetSetMetaDataInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@ID@Z
 * Callees:
 *     ?GetMetaDataInternal@DXGSWAPCHAIN@@AEAAJPEAVAUTOEXPANDALLOCATION@@IPEAXAEAUSWAPCHAIN_METADATA_ETW_INFO@1@DPEAI@Z
 *     ?SetMetaDataInternal@DXGSWAPCHAIN@@AEAAJPEAVAUTOEXPANDALLOCATION@@AEAHIIPEAXAEAUSWAPCHAIN_METADATA_ETW_INFO@1@D@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqddpqqqqq_EtwWriteTransfer
 *     McTemplateK0pqddpqqqqqq_EtwWriteTransfer
 */

__int64 __fastcall DXGSWAPCHAIN::GetSetMetaData(
        DXGSWAPCHAIN *this,
        struct _D3DKMT_GETSETSWAPCHAINMETADATA *a2,
        unsigned int a3,
        void *a4,
        char a5)
{
  __int64 v6; // r12
  BOOL bGlobalMetaData; // eax
  BOOL bProducer; // esi
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  struct AUTOEXPANDALLOCATION *v14; // rdx
  unsigned int MetaDataInternal; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  UINT BufferSize; // r8d
  struct _KTHREAD **v20; // rcx
  unsigned int v21; // esi
  __int64 v23; // rbx
  size_t Size; // [rsp+20h] [rbp-81h]
  size_t Sizea; // [rsp+20h] [rbp-81h]
  void *v26; // [rsp+28h] [rbp-79h]
  struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *v27; // [rsp+30h] [rbp-71h]
  __int64 v28; // [rsp+40h] [rbp-61h]
  int v29; // [rsp+70h] [rbp-31h] BYREF
  BOOL v30; // [rsp+78h] [rbp-29h] BYREF
  BOOL v31; // [rsp+7Ch] [rbp-25h]
  __int128 v32; // [rsp+80h] [rbp-21h]
  __int128 v33; // [rsp+90h] [rbp-11h]

  v6 = a3;
  if ( *((struct _KTHREAD **)this + 3) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3361;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 3361LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a2->pBuffer )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3366;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pGetSetMetaData->pBuffer == nullptr",
      3366LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (_DWORD)v6 && !a2->bSetMetaData )
  {
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 3371;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Getting meta data with non-zero offset (0x%I64x) is not supported",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  bGlobalMetaData = a2->bGlobalMetaData;
  bProducer = a2->bProducer;
  v30 = bProducer;
  v31 = bGlobalMetaData;
  v32 = 0LL;
  v33 = 0LL;
  if ( bGlobalMetaData )
  {
    v14 = (DXGSWAPCHAIN *)((char *)this + 80);
    BufferSize = a2->BufferSize;
    v20 = (struct _KTHREAD **)this;
    if ( a2->bSetMetaData )
    {
      LODWORD(Size) = a2->BufferSize;
      v29 = 1;
      MetaDataInternal = DXGSWAPCHAIN::SetMetaDataInternal(
                           (struct _KTHREAD **)this,
                           v14,
                           &v29,
                           v6,
                           Size,
                           a4,
                           (struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *)&v30,
                           a5);
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  v11 = *(unsigned int *)((char *)this + (bProducer ? 0x30 : 0) + 136);
  if ( (_DWORD)v11 == -1 )
  {
    v23 = bProducer ? 0x30 : 0;
    WdLogSingleEntry2(2LL, *(_QWORD *)((char *)this + v23 + 112), (__int64)this);
    WdLogGlobalForLineNumber = 3400;
    goto LABEL_29;
  }
  if ( (unsigned int)v11 >= *((_DWORD *)this + 14) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 460;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"SurfaceIdx < m_SurfaceTableSize",
      460LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v12 = *((_QWORD *)this + 8);
  v13 = 160 * v11;
  if ( *(_DWORD *)(160 * v11 + v12) != 1
    || *(_DWORD *)(v13 + v12 + 4) != *(_DWORD *)((char *)this + (bProducer ? 0x30 : 0) + 124) )
  {
    v23 = bProducer ? 0x30 : 0;
    WdLogSingleEntry2(2LL, *(_QWORD *)((char *)this + v23 + 112), (__int64)this);
    WdLogGlobalForLineNumber = 3412;
LABEL_29:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"GetSetMetadata caller (0x%I64x) does not own the swapchain 0x%I64x",
      *(_QWORD *)((char *)this + v23 + 112),
      (__int64)this,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v14 = *(struct AUTOEXPANDALLOCATION **)(v13 + v12 + 16);
  if ( !a2->bSetMetaData )
  {
    BufferSize = a2->BufferSize;
    v20 = (struct _KTHREAD **)this;
LABEL_15:
    MetaDataInternal = DXGSWAPCHAIN::GetMetaDataInternal(
                         v20,
                         (void **)v14,
                         BufferSize,
                         a4,
                         (struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *)&v30,
                         a5,
                         &a2->DataCopied);
    goto LABEL_16;
  }
  LODWORD(Size) = a2->BufferSize;
  MetaDataInternal = DXGSWAPCHAIN::SetMetaDataInternal(
                       (struct _KTHREAD **)this,
                       v14,
                       (int *)(v12 + (v13 | 0x18)),
                       v6,
                       Size,
                       a4,
                       (struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *)&v30,
                       a5);
LABEL_16:
  v21 = MetaDataInternal;
  if ( a2->bSetMetaData )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000000LL) != 0 )
    {
      LODWORD(v28) = DWORD2(v32);
      LODWORD(v27) = v31;
      LODWORD(v26) = v30;
      LODWORD(Sizea) = MetaDataInternal;
      McTemplateK0pqddpqqqqqq_EtwWriteTransfer(
        v17,
        v16,
        v18,
        this,
        Sizea,
        v26,
        v27,
        (_QWORD)v32,
        v28,
        HIDWORD(v32),
        (_DWORD)v33,
        DWORD1(v33),
        DWORD2(v33),
        HIDWORD(v33));
    }
  }
  else if ( a4 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000000LL) != 0 )
    {
      LODWORD(v28) = HIDWORD(v32);
      LODWORD(v27) = v31;
      LODWORD(v26) = v30;
      LODWORD(Sizea) = MetaDataInternal;
      McTemplateK0pqddpqqqqq_EtwWriteTransfer(
        v17,
        v16,
        v18,
        this,
        Sizea,
        v26,
        v27,
        (_QWORD)v32,
        v28,
        (_DWORD)v33,
        DWORD1(v33),
        DWORD2(v33),
        HIDWORD(v33));
    }
  }
  return v21;
}
