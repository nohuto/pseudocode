/*
 * XREFs of ExpressRootPortMarkChildrenForDpc @ 0x140085EB8
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 */

__int64 __fastcall ExpressRootPortMarkChildrenForDpc(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 i; // rcx
  __int64 j; // rcx

  result = a1;
  if ( a1 )
  {
    while ( *(_DWORD *)(result + 324) != a2 )
    {
      result = PciNextBusInSegment((_QWORD *)result);
      if ( !result )
        return result;
    }
    for ( i = *(_QWORD *)(result + 152); i; i = *(_QWORD *)(i + 144) )
      _InterlockedOr64((volatile signed __int64 *)(i + 1112), 0x1000000000uLL);
    for ( j = *(_QWORD *)(result + 184); j; j = *(_QWORD *)(j + 152) )
    {
      result = 0x2000000000000LL;
      _InterlockedOr64((volatile signed __int64 *)(j + 1712), 0x2000000000000uLL);
    }
  }
  return result;
}
