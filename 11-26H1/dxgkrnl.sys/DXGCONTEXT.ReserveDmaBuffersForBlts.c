/*
 * XREFs of ?ReserveDmaBuffersForBlts@DXGCONTEXT@@QEAAJPEAVCOREDEVICEACCESS@@IPEAPEAUVIDMM_DMA_BUFFER@@@Z
 * Callers:
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?UnreserveDmaBuffersForBlts@DXGCONTEXT@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCONTEXT::ReserveDmaBuffersForBlts(
        DXGCONTEXT *this,
        struct COREDEVICEACCESS *a2,
        unsigned int a3,
        struct VIDMM_DMA_BUFFER **a4)
{
  __int64 v5; // rbp
  __int64 v8; // rdi
  unsigned int i; // ebx
  int v11; // eax

  v5 = a3;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7947;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      7947LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)this + 46) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7948;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_ppBltDmaBuffers", 7948LL, 0LL, 0LL, 0LL, 0LL);
  }
  LODWORD(v8) = 0;
  if ( (_DWORD)v5 )
  {
    memset(a4, 0, 8 * v5);
    *((_QWORD *)this + 46) = a4;
    *((_DWORD *)this + 94) = v5;
  }
  for ( i = 0; i < (unsigned int)v5; ++i )
  {
    v11 = DXGCONTEXT::AcquireDmaBuffer(this, &a4[i], a2, 1);
    v8 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 7964;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire DMA buffer 0x%I64x",
        v8,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGCONTEXT::UnreserveDmaBuffersForBlts(this);
      return (unsigned int)v8;
    }
  }
  return (unsigned int)v8;
}
