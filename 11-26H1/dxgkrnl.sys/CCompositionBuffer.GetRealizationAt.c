/*
 * XREFs of ?GetRealizationAt@CCompositionBuffer@@IEBAPEAVCBufferRealization@@I@Z
 * Callers:
 *     ?NotifyTokenInFrame@CFlipExBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callees:
 *     <none>
 */

struct CBufferRealization *__fastcall CCompositionBuffer::GetRealizationAt(CCompositionBuffer *this, int a2)
{
  __int64 v2; // r9
  int v3; // r8d
  _QWORD **v4; // rcx
  _QWORD *v5; // rax

  v2 = 0LL;
  v3 = 0;
  v4 = (_QWORD **)((char *)this + 272);
  v5 = *v4;
  while ( v5 != v4 )
  {
    if ( v3 == a2 )
    {
      return (struct CBufferRealization *)(v5 - 1);
    }
    v5 = (_QWORD *)*v5;
    ++v3;
  }
  return (struct CBufferRealization *)v2;
}
