/*
 * XREFs of RtlpHpVaMgrRangeFree
 * Callers:
 *     RtlpHpVaMgrCtxFree
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NpFreeVirtualMemory
 *     RtlpHpVaMgrRangeCleanup
 */

__int64 __fastcall RtlpHpVaMgrRangeFree(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  bool v4; // zf
  __int64 v5; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v8 = 0LL;
  v7 = 0LL;
  v4 = (*(_BYTE *)a2 & 4) == 0;
  v8 = *(_QWORD *)(v2 + 8) + ((unsigned __int64)(a2 - *(_QWORD *)(v2 + 40)) >> *(_DWORD *)(v2 + 24) << 20);
  if ( v4 )
  {
    v5 = *(unsigned __int16 *)(a2 + 24);
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 24);
  }
  v7 = v5 << 20;
  RtlpHpVaMgrRangeCleanup(a1, (char *)a2);
  if ( (*(_BYTE *)(a1 + 46) & 0xE) == 0xA )
  {
    return ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, __int64 *, int))(RtlpHpHeapGlobals ^ *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL) ^ *(_QWORD *)(a1 + 32)))(
             **(_QWORD **)(a1 + 32) ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32),
             -1LL,
             &v8,
             &v7,
             0x8000);
  }
  else
  {
    return NpFreeVirtualMemory(-1LL, (__int64)&v8, (__int64)&v7, 0x8000LL);
  }
}
