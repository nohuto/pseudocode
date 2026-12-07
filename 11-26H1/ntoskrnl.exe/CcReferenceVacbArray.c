/*
 * XREFs of CcReferenceVacbArray
 * Callers:
 *     CcGetRandomVacbArrayWithReference
 *     CcUnmapInactiveViewsInternal
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CcReferenceVacbArray(unsigned int a1)
{
  __int64 v1; // r8
  _DWORD *v2; // rax

  v1 = 0LL;
  v2 = *(_DWORD **)(CcVacbArrays + 8LL * a1);
  if ( v2 )
  {
    ++v2[1];
    if ( *v2 != a1 )
    {
      KeBugCheckEx(0x34u, 0x176uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    return v2;
  }
  return (_DWORD *)v1;
}
