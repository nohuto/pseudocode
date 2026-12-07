/*
 * XREFs of ?Create@CCompositionSwapchainBuffer@@SAJ_N_K_KPEAPEAV1@@Z
 * Callers:
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 * Callees:
 *     ??0CFlipExBuffer@@IEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@CCompositionSwapchainBuffer@@AEAAJ_N_K1@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSwapchainBuffer::Create(
        unsigned __int8 a1,
        __int64 a2,
        __int64 a3,
        struct CCompositionSwapchainBuffer **a4)
{
  CFlipExBuffer *v8; // rax
  CFlipExBuffer *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v8 = (CFlipExBuffer *)operator new(0x2F0uLL, 0x624D5343u, POOL_FLAG_PAGED);
  v9 = v8;
  if ( v8 )
  {
    CFlipExBuffer::CFlipExBuffer(v8);
    *((_QWORD *)v9 + 90) = 0LL;
    *(_QWORD *)v9 = &CCompositionSwapchainBuffer::`vftable';
    *((_QWORD *)v9 + 91) = 0LL;
    *((_QWORD *)v9 + 92) = 0LL;
    *((_BYTE *)v9 + 744) = 0;
    v10 = CCompositionSwapchainBuffer::Initialize(v9, a1, a2, a3);
    if ( v10 < 0 )
    {
      (**(void (__fastcall ***)(CFlipExBuffer *, __int64))v9)(v9, 1LL);
    }
    else
    {
      *a4 = v9;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v10;
}
