/*
 * XREFs of MiInitializeUltraSpace
 * Callers:
 *     MiCreateTopLevelUltraMappings
 * Callees:
 *     ExAllocatePoolMm
 *     memset_0
 *     RtlClearBitsEx
 *     RtlSetAllBitsEx
 */

__int64 __fastcall MiInitializeUltraSpace(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  int v12; // ecx
  int v13; // eax
  void *v14; // rcx

  v4 = a3 >> 30;
  v6 = ((a3 >> 30) + 63) & 0xFFFFFFFFFFFFFFC0uLL;
  result = (__int64)ExAllocatePoolMm(
                      66LL,
                      16 * (v6 >> 6),
                      1649764685LL,
                      KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v8 = result;
  if ( result )
  {
    *(_QWORD *)(a1 + 32) = result;
    *(_QWORD *)(a1 + 24) = v6;
    RtlSetAllBitsEx((_QWORD *)(a1 + 24));
    if ( v4 != v6 )
    {
      RtlClearBitsEx((_RTL_BITMAP_EX *)(a1 + 24), v4, v6 - v4);
    }
    v9 = __rdtsc();
    v10 = ((unsigned int)v9 | ((unsigned __int64)HIDWORD(v9) << 32)) >> 4;
    if ( !_BitScanReverse((unsigned int *)&v12, v4) )
    {
      v13 = v4;
    }
    else
    {
      v13 = 1 << v12;
    }
    *(_QWORD *)(a1 + 16) = (unsigned int)v10 & (v13 - 1);
    *(_QWORD *)(a1 + 40) = v6;
    v14 = (void *)(((16 * (v6 >> 6)) >> 1) + v8);
    *(_QWORD *)(a1 + 48) = v14;
    memset_0(v14, 0, 4 * (v6 >> 5));
    result = 1LL;
    *(_QWORD *)(a1 + 8) = a2;
    *(_DWORD *)(a1 + 56) = v4;
  }
  return result;
}
