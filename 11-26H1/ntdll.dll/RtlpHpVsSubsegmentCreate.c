/*
 * XREFs of RtlpHpVsSubsegmentCreate
 * Callers:
 *     RtlpHpVsSlotAllocate
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpHpVsSubsegmentComputeSize
 *     RtlpHpVsSubsegmentInitialize
 */

__int64 __fastcall RtlpHpVsSubsegmentCreate(__int64 a1, int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebp
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  v8 = 0;
  v10 = 0;
  v3 = RtlpHpVsSubsegmentComputeSize(a1, a2, &v9);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, int *, unsigned int *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 16)))(
           *(_QWORD *)(a1 + 8) ^ a1,
           v3,
           &v10,
           &v8);
    v5 = v4;
    if ( v4 )
    {
      break;
    }
    v3 = v8;
    if ( v8 < v9 )
    {
      return 0LL;
    }
  }
  v6 = 4096;
  if ( (v10 & 1) != 0 )
  {
    v6 = v3;
  }
  if ( ((int (__fastcall *)(__int64, __int64, _QWORD, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)))(
         *(_QWORD *)(a1 + 8) ^ a1,
         v4,
         v6,
         0LL) >= 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), (unsigned __int64)v6 >> 12);
    RtlpHpVsSubsegmentInitialize(v5, v3, v6);
    return v5;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
    *(_QWORD *)(a1 + 8) ^ a1,
    v5,
    v3);
  return 0LL;
}
