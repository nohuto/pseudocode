/*
 * XREFs of RtlpHpFreeVA
 * Callers:
 *     RtlpHpHeapAllocate
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrRelease
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NpFreeVirtualMemory
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxDecommit
 *     RtlpHpVaMgrCtxFree
 */

__int64 __fastcall RtlpHpFreeVA(unsigned __int64 *a1, unsigned __int64 *a2, int a3, __int64 a4)
{
  char v7; // cl
  unsigned int v8; // r8d
  unsigned int v9; // eax
  unsigned int v10; // r14d
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9

  if ( a3 == 0x8000 )
  {
    v12 = (*a1 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v13 = *a1 + *a2 - v12;
    *a1 = v12;
    *a2 = v13;
    if ( !v13 )
    {
      return 0LL;
    }
    RtlpHpVaMgrCtxFree((__int64)&unk_1801C4978, a1, a2);
    v10 = 0;
  }
  else
  {
    v7 = *(_BYTE *)(a4 + 1);
    if ( (unsigned __int8)(v7 - 2) <= 2u )
    {
      RtlpHpVaMgrCtxDecommit((__int64)&unk_1801C4978, *a1, *a2);
      v10 = 0;
    }
    else
    {
      v8 = a3 & 0xC000;
      if ( v7 == 5 )
      {
        v9 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, unsigned __int64 *, unsigned int))(*(_QWORD *)(a4 + 8) ^ *(_QWORD *)(*(_QWORD *)(a4 + 8) + 16LL) ^ RtlpHpHeapGlobals))(
               *(_QWORD *)(a4 + 8) ^ RtlpHpHeapGlobals ^ **(_QWORD **)(a4 + 8),
               -1LL,
               a1,
               a2,
               v8);
      }
      else
      {
        v9 = NpFreeVirtualMemory(-1LL, (__int64)a1, (__int64)a2, v8);
      }
      v10 = v9;
    }
  }
  if ( (RtlpHpHeapFeatures & 0x10) != 0 )
  {
    RtlpHpTlLogVAChange(a3, *a2, *a1, v10);
  }
  return v10;
}
