/*
 * XREFs of CcDeleteVolumeCacheMap
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 */

void __fastcall CcDeleteVolumeCacheMap(volatile signed __int64 *P)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  void *v5; // rcx

  v2 = _InterlockedExchangeAdd64(P + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement64(&qword_140F884E8);
    v5 = (void *)*((_QWORD *)P + 21);
    if ( v5 )
    {
      ObfDereferenceObjectWithTag(v5, 'tlfD');
      *((_QWORD *)P + 21) = 0LL;
    }
    ExFreePoolWithTag((PVOID)P, 'mVcC');
  }
}
