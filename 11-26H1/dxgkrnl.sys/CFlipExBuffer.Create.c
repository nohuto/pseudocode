/*
 * XREFs of ?Create@CFlipExBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_NPEAPEAV1@@Z
 * Callers:
 *     ?Bind@CCompositionSurface@@QEAAJAEBUCSM_BUFFER_INFO@@_N111PEA_K@Z
 *     NtBindCompositionSurface
 * Callees:
 *     ??0CFlipExBuffer@@IEAA@XZ
 *     ?Initialize@CFlipExBuffer@@AEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_N@Z
 *     ?ValidateBufferAttributes@@YAJAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipExBuffer::Create(
        const struct CSM_BUFFER_ATTRIBUTES *a1,
        const struct CSM_SWAPCHAIN_BUFFER_INFO_ *a2,
        __int64 a3,
        struct CFlipExBuffer **a4)
{
  int v7; // ebx
  CFlipExBuffer *Pool2; // rax
  CFlipExBuffer *v10; // rax
  struct CFlipExBuffer *v11; // rdi

  *a4 = 0LL;
  v7 = ValidateBufferAttributes(a1);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)(*(_DWORD *)a2 - 2) <= 2 && (unsigned int)(*((_DWORD *)a2 + 1) - 1) <= 0x1E )
    {
      Pool2 = (CFlipExBuffer *)ExAllocatePool2(POOL_FLAG_PAGED, 0x2D0uLL, 'bMSC');
      if ( Pool2 && (v10 = CFlipExBuffer::CFlipExBuffer(Pool2), (v11 = v10) != 0LL) )
      {
        v7 = CFlipExBuffer::Initialize(v10, a1, a2);
        if ( v7 < 0 )
        {
          (**(void (__fastcall ***)(struct CFlipExBuffer *, __int64))v11)(v11, 1LL);
        }
        else
        {
          *a4 = v11;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v7;
}
