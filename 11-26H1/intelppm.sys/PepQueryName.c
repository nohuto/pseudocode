/*
 * XREFs of PepQueryName
 * Callers:
 *     PepNotifyQueryCoordinatedStates
 *     PepNotifyQueryProcessorIdleStatesV2
 *     PepQueryVetoList
 *     RegisterKernelPlatformStates
 * Callees:
 *     <none>
 */

__int64 __fastcall PepQueryName(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  unsigned int v7; // ebx
  _WORD *Pool2; // rax
  _WORD *v9; // rdi
  __int64 v10; // rcx
  _WORD *v11; // rax
  __int64 v12; // rdx
  __int16 v13; // cx
  _OWORD v15[4]; // [rsp+20h] [rbp-48h] BYREF

  v15[0] = 0LL;
  LODWORD(v15[0]) = a2;
  v7 = PoFxProcessorNotification(*(_QWORD *)(a1 + 1120), a3, (__int64)v15);
  if ( !v7 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * (unsigned int)WORD2(v15[0]) + 2, (ULONG)1919119952);
    v9 = Pool2;
    if ( Pool2 )
    {
      v10 = *(_QWORD *)(a1 + 1120);
      *((_QWORD *)&v15[0] + 1) = Pool2;
      v7 = PoFxProcessorNotification(v10, a3, (__int64)v15);
      if ( !v7 )
      {
        v11 = v9;
        *(_OWORD *)a4 = 0LL;
        v12 = 0x7FFFLL;
        do
        {
          if ( !*v11 )
          {
            break;
          }
          ++v11;
          --v12;
        }
        while ( v12 );
        v7 = v12 == 0 ? 0xC000000D : 0;
        if ( v12 )
        {
          if ( a4 )
          {
            *(_QWORD *)(a4 + 8) = v9;
            v13 = 2 * (0x7FFF - v12);
            *(_WORD *)a4 = v13;
            *(_WORD *)(a4 + 2) = v13 + 2;
            return v7;
          }
          v7 = -1073741811;
        }
      }
      ExFreePoolWithTag(v9, (ULONG)1919119952);
      return v7;
    }
    return (unsigned int)-1073741670;
  }
  return v7;
}
