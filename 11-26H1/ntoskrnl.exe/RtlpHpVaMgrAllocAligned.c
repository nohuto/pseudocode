/*
 * XREFs of RtlpHpVaMgrAllocAligned
 * Callers:
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrRegionAllocate
 * Callees:
 *     RtlpHpEnvAllocVA
 */

unsigned __int64 __fastcall RtlpHpVaMgrAllocAligned(__int64 a1, __int64 *a2, unsigned __int64 a3)
{
  unsigned __int8 v3; // r11
  __int64 v4; // r10
  int v5; // eax
  int v6; // eax
  int v7; // r9d
  int v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  unsigned __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a1 + 46);
  v11 = 0LL;
  v4 = (v3 >> 1) & 7;
  v5 = 0x2000;
  if ( (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[v4] > 0x100000 )
  {
    v5 = 12288;
  }
  v6 = `RtlpHpMemoryTypeAllocFlags'::`2'::AllocFlags[v4] | v5;
  v7 = v6 | 0x40000;
  if ( (v3 & 0x10) == 0 )
  {
    v7 = v6;
  }
  RtlpHpEnvAllocVA(&v11, a2, a3, v7, 4u, v9, v4, v10, *(unsigned __int8 *)(a1 + 45));
  return v11;
}
