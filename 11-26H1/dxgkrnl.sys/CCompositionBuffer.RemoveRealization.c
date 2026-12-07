/*
 * XREFs of ?RemoveRealization@CCompositionBuffer@@MEAAJAEBUCSM_REALIZATION_INFO@@PEAPEAVCBufferRealization@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindRealization@CCompositionBuffer@@QEBAJAEBUCSM_REALIZATION_INFO@@PEAPEAVCBufferRealization@@@Z
 */

__int64 __fastcall CCompositionBuffer::RemoveRealization(
        CCompositionBuffer *this,
        const struct CSM_REALIZATION_INFO *a2,
        struct CBufferRealization **a3)
{
  __int64 result; // rax
  __int64 *v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rcx

  result = CCompositionBuffer::FindRealization(this, a2, a3);
  if ( (int)result >= 0 )
  {
    v5 = *v4;
    v6 = *v4 + 8;
    v7 = *(_QWORD *)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v8 = *(_QWORD **)(v5 + 16), *v8 != v6) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
  }
  return result;
}
