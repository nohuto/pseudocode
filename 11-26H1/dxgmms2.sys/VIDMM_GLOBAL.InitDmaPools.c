/*
 * XREFs of ?InitDmaPools@VIDMM_GLOBAL@@QEAAJXZ
 * Callers:
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ??0VIDMM_DMA_POOL@@QEAA@PEAVVIDMM_GLOBAL@@KPEAVVIDMM_DEVICE@@PEAVDXGCONTEXT@@KKKKK_N@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_DMA_POOL@@QEAAPEAXI@Z
 *     ?VidMmReleaseDmaBuffer@@YAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     DxgkLogInternalTriageEvent
 *     VidMmAcquireDmaBuffer
 *     VidMmInitDmaPool
 */

__int64 __fastcall VIDMM_GLOBAL::InitDmaPools(VIDMM_GLOBAL *this)
{
  struct VIDMM_DEVICE *v1; // r14
  unsigned int i; // esi
  char v4; // al
  unsigned int v5; // ebp
  VIDMM_DMA_POOL *v6; // rax
  VIDMM_DMA_POOL *v7; // rax
  int inited; // eax
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int j; // esi
  __int64 v16; // rbx
  struct VIDMM_DMA_BUFFER *v17; // rcx
  VIDMM_DMA_POOL *v18; // rcx

  v1 = (struct VIDMM_DEVICE *)*((_QWORD *)this + 5065);
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)this + 1738) )
    {
      *((_DWORD *)this + 10022) = 1;
      return 0LL;
    }
    v4 = *((_BYTE *)this + i + 60);
    v5 = v4 ? 1 << (v4 - 1) : 0;
    v6 = (VIDMM_DMA_POOL *)operator new(0x88uLL, 0x39326956u, POOL_FLAG_NON_PAGED);
    v7 = v6
       ? VIDMM_DMA_POOL::VIDMM_DMA_POOL(
           v6,
           this,
           i,
           v1,
           0LL,
           *((_DWORD *)this + i + 31),
           0,
           0,
           v5,
           *((_DWORD *)this + i + 95),
           1)
       : 0LL;
    *((_QWORD *)this + i + 80) = v7;
    if ( !v7 )
    {
      break;
    }
    inited = VidMmInitDmaPool((__int64)v7);
    v9 = inited;
    if ( inited < 0 )
    {
      _InterlockedIncrement(&dword_14008C7F8);
      WdLogSingleEntry1(6LL, inited);
      WdLogGlobalForLineNumber = 2130;
      DxgkLogInternalTriageEvent(
        v11,
        262145LL,
        v12,
        (__int64)L"Couldn't initialize the DMA pool for the paging device, NtStatus=0x%08X",
        v9,
        0LL,
        0LL,
        0LL);
      goto LABEL_14;
    }
    VidMmAcquireDmaBuffer(*((_QWORD *)this + i + 80), 0, 1, (unsigned int **)this + i + 144);
    v10 = *((_QWORD *)this + i + 144);
    *(_DWORD *)(v10 + 32) = 1;
  }
  _InterlockedIncrement(&dword_14008C7F4);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 2120;
  DxgkLogInternalTriageEvent(
    v13,
    262145LL,
    v14,
    (__int64)L"Couldn't allocate DMA pool for the paging device.",
    2120LL,
    0LL,
    0LL,
    0LL);
  LODWORD(v9) = -1073741801;
LABEL_14:
  for ( j = 0; j < *((_DWORD *)this + 1738); *((_QWORD *)this + v16 + 80) = 0LL )
  {
    v16 = j;
    if ( *((_QWORD *)this + j + 80) )
    {
      v17 = (struct VIDMM_DMA_BUFFER *)*((_QWORD *)this + j + 144);
      if ( v17 )
      {
        VidMmReleaseDmaBuffer(v17, 1);
        *((_QWORD *)this + j + 144) = 0LL;
      }
    }
    v18 = (VIDMM_DMA_POOL *)*((_QWORD *)this + j + 80);
    if ( v18 )
    {
      VIDMM_DMA_POOL::`scalar deleting destructor'(v18);
    }
    ++j;
  }
  return (unsigned int)v9;
}
