/*
 * XREFs of VfSuspectDriversAllocateEntryEx
 * Callers:
 *     VfDriverEnableVerifierForAll
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlUShortAdd
 */

_QWORD *__fastcall VfSuspectDriversAllocateEntryEx(__int64 a1)
{
  _QWORD *result; // rax
  USHORT v3; // si
  USHORT v4; // r10
  NTSTATUS v5; // ebp
  unsigned __int16 v6; // r9
  int v7; // r11d
  _QWORD *Pool2; // rax
  _QWORD *v9; // rbx
  PVOID v10; // rax
  void *v11; // rcx
  USHORT pusResult; // [rsp+40h] [rbp+8h] BYREF
  USHORT v13; // [rsp+48h] [rbp+10h] BYREF

  result = 0LL;
  pusResult = 0;
  v13 = 0;
  if ( a1 && *(_QWORD *)(a1 + 96) )
  {
    RtlUShortAdd(*(_WORD *)(a1 + 90), 2u, &pusResult);
    v3 = -1;
    v5 = RtlUShortAdd(*(_WORD *)(a1 + 74), v4, &v13);
    if ( v5 != v7 )
    {
      v3 = v13;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6 + 56LL, 'DSfV');
    v9 = Pool2;
    if ( Pool2 )
    {
      Pool2[2] = 0LL;
      *((_WORD *)Pool2 + 20) = *(_WORD *)(a1 + 88);
      *((_WORD *)Pool2 + 21) = *(_WORD *)(a1 + 90);
      Pool2[6] = Pool2 + 7;
      memmove(Pool2 + 7, *(const void **)(a1 + 96), *(unsigned __int16 *)(a1 + 88));
      v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'DSfV');
      v9[4] = v10;
      if ( !v10
        || (*((_WORD *)v9 + 12) = *(_WORD *)(a1 + 72),
            *((_WORD *)v9 + 12) = *(_WORD *)(a1 + 74),
            memmove(v10, *(const void **)(a1 + 80), *(unsigned __int16 *)(a1 + 72)),
            v5 < 0) )
      {
        v11 = (void *)v9[4];
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
          v9[4] = 0LL;
          *((_DWORD *)v9 + 6) = 0;
        }
        ExFreePoolWithTag(v9, 0);
        return 0LL;
      }
    }
    return v9;
  }
  return result;
}
