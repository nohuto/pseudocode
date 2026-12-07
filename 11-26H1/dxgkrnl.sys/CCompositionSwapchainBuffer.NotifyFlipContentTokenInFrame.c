/*
 * XREFs of ?NotifyFlipContentTokenInFrame@CCompositionSwapchainBuffer@@IEAAJPEBVCFlipContentToken@@PEA_N@Z
 * Callers:
 *     ?NotifyTokenInFrame@CCompositionSwapchainBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callees:
 *     ?NotifyDirty@CCompositionBuffer@@QEAAXAEBUIRegion@@PEBUScrollOptimization@@@Z
 *     ?NotifyFullDirty@CCompositionBuffer@@QEAAXXZ
 *     ?UpdateAttributes@CCompositionSwapchainBuffer@@IEAA_NAEBVCFlipContentToken@@@Z
 *     ?UpdateIndependentFlipState@CCompositionSwapchainBuffer@@IEAA_NAEBVCFlipContentToken@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSwapchainBuffer::NotifyFlipContentTokenInFrame(
        CCompositionSwapchainBuffer *this,
        const struct CFlipContentToken *a2,
        bool *a3)
{
  unsigned int v4; // ecx
  __int64 v8; // rax
  bool v9; // bp
  char v10; // r14
  __int64 v11; // r8

  *a3 = 0;
  v4 = *((_DWORD *)a2 + 28);
  if ( v4 != -1 && v4 >= *((_DWORD *)this + 72) )
  {
    return 3221225485LL;
  }
  v8 = *((_QWORD *)a2 + 15);
  v9 = 0;
  v10 = *((_BYTE *)this + 642);
  *((_QWORD *)this + 92) = v8;
  *((_DWORD *)this + 73) = v8;
  if ( *((_DWORD *)this + 99) != v4 )
  {
    *((_DWORD *)this + 99) = v4;
    *a3 = 1;
    v9 = (*(unsigned __int8 (__fastcall **)(const struct CFlipContentToken *))(*(_QWORD *)a2 + 144LL))(a2) != 0;
  }
  if ( CCompositionSwapchainBuffer::UpdateAttributes(this, a2) )
  {
    *a3 = 1;
  }
  if ( CCompositionSwapchainBuffer::UpdateIndependentFlipState(this, a2, v11) )
  {
    *a3 = 1;
  }
  if ( v9 )
  {
    *((_BYTE *)this + 642) = 0;
  }
  if ( v10 )
  {
    CCompositionBuffer::NotifyFullDirty(this);
  }
  else
  {
    CCompositionBuffer::NotifyDirty(
      this,
      *((const struct IRegion **)a2 + 12),
      (const struct CFlipContentToken *)((char *)a2 + 68));
  }
  return 0LL;
}
