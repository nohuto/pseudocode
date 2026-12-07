/*
 * XREFs of ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 * Callers:
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAVDXGHWQUEUE@@UtagRECT@@2IPEBU3@PEAVCOREDEVICEACCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?ReserveDmaBuffersForBlts@DXGCONTEXT@@QEAAJPEAVCOREDEVICEACCESS@@IPEAPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?VidMmAcquireDmaBuffer@VIDMM_EXPORT@@QEAAJPEAUVIDMM_DMA_POOL@@_N1PEAPEAUVIDMM_DMA_BUFFER@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGCONTEXT::AcquireDmaBuffer(
        DXGCONTEXT *this,
        struct VIDMM_DMA_BUFFER **a2,
        struct COREDEVICEACCESS *a3,
        char a4)
{
  struct VIDMM_DMA_BUFFER **v6; // r14
  int v8; // esi
  int v9; // r15d
  __int64 v10; // rax
  unsigned int v11; // edi
  struct VIDMM_DMA_POOL *v12; // rsi
  int v13; // eax
  int v15; // eax
  unsigned int v16; // esi
  const char *v17; // rdx

  v6 = a2;
  if ( *((_BYTE *)this + 438) )
  {
    *a2 = 0LL;
    return 0LL;
  }
  v8 = 3;
  if ( *((_DWORD *)this + 18) > 3u )
  {
    v8 = *((_DWORD *)this + 18);
  }
  if ( !*((_QWORD *)this + 29) )
  {
    v9 = *((_DWORD *)this + 26);
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DXGCONTEXT *, char, _DWORD, int, int, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 416LL))(
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
            *((unsigned int *)this + 97),
            *(_QWORD *)(*((_QWORD *)this + 2) + 792LL),
            this,
            1,
            *((_DWORD *)this + 50),
            v8,
            v9,
            *((_DWORD *)this + 51),
            *((_DWORD *)this + 52));
    *((_QWORD *)this + 29) = v10;
    if ( v10 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                       + 760LL)
                                                           + 8LL)
                                               + 424LL))(v10);
      if ( (v11 & 0x80000000) == 0 )
      {
        *((_DWORD *)this + 53) = v8;
        *((_DWORD *)this + 54) = v9;
        goto LABEL_12;
      }
    }
    else
    {
      v11 = -1073741801;
      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 856;
    }
    if ( *((_QWORD *)this + 29) )
    {
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 432LL))();
      *((_QWORD *)this + 29) = 0LL;
    }
    WdLogSingleEntry1(3LL, (__int64)this);
    WdLogGlobalForLineNumber = 3753;
    return v11;
  }
LABEL_12:
  v12 = (struct VIDMM_DMA_POOL *)*((_QWORD *)this + 29);
  LOBYTE(a2) = 1;
  v13 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_POOL *, struct VIDMM_DMA_BUFFER **, _QWORD, struct VIDMM_DMA_BUFFER **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 472LL))(
          v12,
          a2,
          0LL,
          v6);
  v11 = v13;
  if ( v13 != -1071775486 )
  {
    if ( v13 < 0 )
    {
      WdLogSingleEntry2(4LL, (__int64)this, v13);
      WdLogGlobalForLineNumber = 3782;
    }
    return v11;
  }
  if ( !a3 )
  {
    return v11;
  }
  COREDEVICEACCESS::Release(a3);
  v11 = VIDMM_EXPORT::VidMmAcquireDmaBuffer(
          *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
          v12,
          0LL,
          a4 != 0,
          v6);
  v15 = COREDEVICEACCESS::AcquireShared(a3, 0LL);
  v16 = v15;
  if ( v15 >= 0 )
  {
    return v11;
  }
  WdLogSingleEntry2(4LL, (__int64)this, v15);
  WdLogGlobalForLineNumber = 3772;
  COREDEVICEACCESS::AcquireSharedUncheck(a3, v17);
  return v16;
}
