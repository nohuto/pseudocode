/*
 * XREFs of ?NotifyTokenInFrame@CCompositionSwapchainBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyFlipContentTokenInFrame@CCompositionSwapchainBuffer@@IEAAJPEBVCFlipContentToken@@PEA_N@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSwapchainBuffer::NotifyTokenInFrame(
        CCompositionSwapchainBuffer *this,
        const struct CToken *a2,
        bool *a3)
{
  const struct CToken *v5; // rbx
  int v6; // eax
  const struct CFlipContentToken *v7; // rdx
  __int64 result; // rax

  *a3 = 0;
  v5 = a2;
  v6 = (*(__int64 (__fastcall **)(const struct CToken *))(*(_QWORD *)a2 + 64LL))(a2);
  v7 = v5;
  if ( v6 != 4 )
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    return CCompositionSwapchainBuffer::NotifyFlipContentTokenInFrame(this, v7, a3);
  }
  if ( (*(unsigned int (__fastcall **)(const struct CToken *))(*(_QWORD *)v5 + 64LL))(v5) != 5 )
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    return 3221225485LL;
  }
  *a3 = *((_BYTE *)this + 744);
  result = 0LL;
  *((_BYTE *)this + 744) = 0;
  return result;
}
