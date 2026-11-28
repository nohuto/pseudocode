/*
 * XREFs of IppSetNeighborCacheable @ 0x1400FEAD4
 * Callers:
 *     IppResetNeighborUnderLock @ 0x14004D764 (IppResetNeighborUnderLock.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppDereferenceNeighborRaw @ 0x1400FEB40 (IppDereferenceNeighborRaw.c)
 *     IppReferenceNeighborRaw @ 0x1400FEB70 (IppReferenceNeighborRaw.c)
 */

__int64 __fastcall IppSetNeighborCacheable(__int64 a1, char a2)
{
  __int64 result; // rax
  unsigned int v3; // edx
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // rdx

  if ( a2 )
  {
    result = IppDereferenceNeighborRaw(a1, 1LL) >> 1;
    if ( !result )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v4 + 8) + 316LL), v3);
      result = *(_QWORD *)(v4 + 8);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL), v3);
    }
  }
  else
  {
    result = IppReferenceNeighborRaw(a1, 1LL) >> 1;
    if ( result == v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 316LL));
      result = *(_QWORD *)(v5 + 8);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
    }
  }
  return result;
}
