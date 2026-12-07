/*
 * XREFs of ViAllocateContiguousMemory
 * Callers:
 *     ViHookDmaAdapter
 * Callees:
 *     ExAllocatePool2
 *     MmAllocateContiguousNodeMemory
 *     RtlClearAllBits
 *     RtlSetBits
 */

__int64 __fastcall ViAllocateContiguousMemory(__int64 a1)
{
  int v2; // eax
  PHYSICAL_ADDRESS v3; // rbx
  __int64 result; // rax
  __int64 v5; // r14
  PHYSICAL_ADDRESS v6; // [rsp+70h] [rbp+8h]

  v6.HighPart = 0;
  v2 = 0xFFFF;
  if ( *(_BYTE *)(a1 + 235) )
  {
    v3.QuadPart = -1LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 232) )
    {
      v6.LowPart = -1;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 244) == 1 )
      {
        v2 = 0xFFFFFF;
      }
      v6.LowPart = v2;
    }
    v3 = v6;
  }
  *(_DWORD *)(a1 + 328) = 32;
  *(_QWORD *)(a1 + 336) = a1 + 320;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 328));
  result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 'VlaH');
  *(_QWORD *)(a1 + 296) = result;
  if ( result )
  {
    v5 = 0LL;
    do
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 296) + 8 * v5) = MmAllocateContiguousNodeMemory(
                                                      0x3000uLL,
                                                      0LL,
                                                      v3,
                                                      0LL,
                                                      4u,
                                                      0x80000000);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 296) + 8 * v5) )
      {
        result = 304LL;
      }
      else
      {
        RtlSetBits((PRTL_BITMAP)(a1 + 328), v5, 1u);
        result = 308LL;
      }
      _InterlockedIncrement((volatile signed __int32 *)(result + a1));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < 0x20 );
  }
  return result;
}
