/*
 * XREFs of WheaInitializeProcessor
 * Callers:
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool2
 *     WheapCallErrorSourceInitialize
 */

__int64 __fastcall WheaInitializeProcessor(__int64 a1, unsigned int a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdx
  __int64 result; // rax
  __int64 v7; // rbx

  if ( a2 )
  {
    v7 = qword_140EEF4B8;
    result = 0LL;
    while ( (__int64 *)v7 != &qword_140EEF4B8 )
    {
      if ( *(_DWORD *)(v7 + 108) == 1 )
      {
        *(_DWORD *)(v7 + 108) = 2;
        result = WheapCallErrorSourceInitialize(v7, a2);
        if ( (int)result < 0 )
        {
          *(_DWORD *)(v7 + 108) = 1;
          return result;
        }
      }
      v7 = *(_QWORD *)v7;
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x18uLL, 'aehW');
    v5 = Pool2;
    if ( Pool2 )
    {
      Pool2[1] = &WheapErrorSourceTable;
      *(_DWORD *)Pool2 = dword_140EEF4AC;
      Pool2[2] = &WheapWorkQueue;
      result = 0LL;
      *(_QWORD *)(a1 + 35936) = v5;
    }
    else
    {
      LODWORD(WheapStatus) = WheapStatus + 1;
      result = 3221225626LL;
      HIDWORD(WheapStatus) |= 0x10u;
    }
  }
  return result;
}
