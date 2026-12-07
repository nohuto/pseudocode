/*
 * XREFs of ??0CFlipExBuffer@@IEAA@XZ
 * Callers:
 *     ?Create@CCompositionSwapchainBuffer@@SAJ_N_K_KPEAPEAV1@@Z
 *     ?Create@CFlipExBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_NPEAPEAV1@@Z
 * Callees:
 *     ??0CCompositionBuffer@@IEAA@XZ
 *     memset
 */

CFlipExBuffer *__fastcall CFlipExBuffer::CFlipExBuffer(CFlipExBuffer *this)
{
  CFlipExBuffer *result; // rax

  CCompositionBuffer::CCompositionBuffer(this);
  *((_DWORD *)this + 99) = -1;
  *((_QWORD *)this + 42) = 0LL;
  *(_QWORD *)this = &CFlipExBuffer::`vftable';
  *((_QWORD *)this + 43) = 0LL;
  *((_DWORD *)this + 88) = 0;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_DWORD *)this + 98) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_BYTE *)this + 648) = 0;
  *(_QWORD *)((char *)this + 652) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_DWORD *)this + 172) = 0;
  *((_QWORD *)this + 87) = 0LL;
  *((_QWORD *)this + 88) = 0LL;
  *((_QWORD *)this + 89) = 0LL;
  memset((char *)this + 568, 0, 0x40uLL);
  result = this;
  *((_DWORD *)this + 16) = 0;
  return result;
}
