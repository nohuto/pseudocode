/*
 * XREFs of ?QueryStats@CCompositionBuffer@@QEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 * Callers:
 *     ?QueryStats@CCompositionSurface@@QEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompositionBuffer::QueryStats(CCompositionBuffer *this, struct CSM_BUFFER_STATISTICS *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( *((_BYTE *)this + 42) )
  {
    *(_OWORD *)a2 = *((_OWORD *)this + 12);
    *((_OWORD *)a2 + 1) = *((_OWORD *)this + 13);
    *((_OWORD *)a2 + 2) = *((_OWORD *)this + 14);
    *((_OWORD *)a2 + 3) = *((_OWORD *)this + 15);
    *((_OWORD *)a2 + 4) = *((_OWORD *)this + 16);
  }
  else
  {
    v2 = -1073741823;
    *((_QWORD *)a2 + 8) = *((_QWORD *)this + 32);
    *((_DWORD *)a2 + 18) = *((_DWORD *)this + 66);
  }
  return v2;
}
