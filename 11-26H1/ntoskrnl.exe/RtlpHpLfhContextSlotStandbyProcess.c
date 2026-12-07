/*
 * XREFs of RtlpHpLfhContextSlotStandbyProcess
 * Callers:
 *     RtlpHpLfhContextCleanup
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhContextUnlockExtension
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerFreeListProcess
 */

__int64 *__fastcall RtlpHpLfhContextSlotStandbyProcess(__int64 a1, char a2)
{
  bool v2; // zf
  __int64 *result; // rax
  _QWORD *v5; // rbx
  int v6; // ebp
  char v7; // al
  _QWORD *v8; // rsi
  _QWORD *v9; // r14
  unsigned __int8 *v10; // r15
  int v11; // eax
  char v12; // r9
  char v13; // al
  char v14; // al
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  unsigned __int64 v17[11]; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 160) == 0LL;
  v17[1] = (unsigned __int64)v17;
  result = (__int64 *)v17;
  v17[0] = (unsigned __int64)v17;
  if ( !v2 )
  {
    v5 = 0LL;
    v6 = a2 & 1;
    do
    {
      v7 = RtlpHpLfhContextLockExtension(a1);
      v8 = *(_QWORD **)(a1 + 160);
      if ( v8 )
      {
        *(_QWORD *)(a1 + 160) = *v8;
      }
      result = (__int64 *)RtlpHpLfhContextUnlockExtension(a1, v7);
      if ( !v8 )
      {
        break;
      }
      v9 = v8 - 2;
      v10 = (unsigned __int8 *)(a1 + ((unsigned __int64)*((unsigned __int16 *)v8 - 7) << 6));
      RtlpHpLfhOwnerFreeListProcess(a1, (__int64)(v8 - 2), (__int64 *)v17, 0);
      if ( v6 )
      {
        v12 = 8;
      }
      else
      {
        v11 = RtlpHpLfhHeatMapQuery(a1, a1 + 192, v10);
        v12 = 4;
        if ( v11 >= 1 )
        {
          v12 = 8;
        }
      }
      RtlpHpLfhBucketAddSubsegment(a1, (__int64)v10, v17, v12);
      result = v8 + 3;
      if ( (__int64 *)*result == result )
      {
        v13 = RtlpHpLfhContextLockExtension(a1);
        *v9 = *(_QWORD *)(a1 + 152);
        *(_QWORD *)(a1 + 152) = v9;
        result = (__int64 *)RtlpHpLfhContextUnlockExtension(a1, v13);
      }
      else
      {
        *v8 = v5;
        v5 = v8;
      }
    }
    while ( *(_QWORD *)(a1 + 160) );
    if ( v5 )
    {
      v14 = RtlpHpLfhContextLockExtension(a1);
      v15 = *(_QWORD **)(a1 + 160);
      do
      {
        v16 = (_QWORD *)*v5;
        *v5 = v15;
        v15 = v5;
        *(_QWORD *)(a1 + 160) = v5;
        v5 = v16;
      }
      while ( v16 );
      return (__int64 *)RtlpHpLfhContextUnlockExtension(a1, v14);
    }
  }
  return result;
}
