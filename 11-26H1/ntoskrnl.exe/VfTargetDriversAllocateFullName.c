/*
 * XREFs of VfTargetDriversAllocateFullName
 * Callers:
 *     VfSuspectDriversLoadCallback
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     RtlUShortAdd
 */

void __fastcall VfTargetDriversAllocateFullName(__int64 a1, __int64 a2)
{
  USHORT v4; // ax
  PVOID Pool2; // rax
  USHORT pusResult; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    pusResult = 0;
    if ( a2 )
    {
      if ( !*(_QWORD *)(a1 + 32) )
      {
        if ( RtlUShortAdd(*(_WORD *)(a2 + 72), 2u, &pusResult) == STATUS_INTEGER_OVERFLOW )
        {
          v4 = -1;
        }
        else
        {
          v4 = pusResult;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'DSfV');
        *(_QWORD *)(a1 + 32) = Pool2;
        if ( Pool2 )
        {
          *(_WORD *)(a1 + 24) = *(_WORD *)(a2 + 72);
          *(_WORD *)(a1 + 26) = *(_WORD *)(a2 + 74);
          memmove(Pool2, *(const void **)(a2 + 80), *(unsigned __int16 *)(a2 + 72));
        }
      }
    }
  }
}
