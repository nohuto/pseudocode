/*
 * XREFs of HvpAdjustBitmap
 * Callers:
 *     HvpAdjustHiveFreeDisplay
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     memset_0
 *     RtlClearBits
 */

__int64 __fastcall HvpAdjustBitmap(__int64 a1, unsigned int a2, __int64 a3)
{
  RTL_BITMAP *v3; // r14
  unsigned int v4; // ebx
  unsigned int v6; // edi
  __int64 SizeOfBitMap; // rdx
  unsigned int v8; // esi
  void *v9; // rax
  void *v10; // rbp
  const void *v11; // r12

  v3 = (RTL_BITMAP *)(a3 + 8);
  v4 = a2 >> 12;
  if ( (a2 >> 12) + 7 < 8 )
  {
    v6 = 256;
  }
  else
  {
    v6 = ((((a2 >> 12) + 7) >> 3) + 255) & 0xFFFFFF00;
  }
  SizeOfBitMap = v3->SizeOfBitMap;
  if ( (_DWORD)SizeOfBitMap )
  {
    if ( (unsigned int)(SizeOfBitMap + 7) < 8 )
    {
      v8 = 256;
    }
    else
    {
      v8 = (((unsigned int)(SizeOfBitMap + 7) >> 3) + 255) & 0xFFFFFF00;
    }
  }
  else
  {
    v8 = 0;
  }
  if ( v6 <= *(_DWORD *)a3 )
  {
    v3->SizeOfBitMap = v4;
    if ( (unsigned int)SizeOfBitMap < v4 )
    {
      RtlClearBits(v3, SizeOfBitMap, v4 - SizeOfBitMap);
    }
    return 0LL;
  }
  LOBYTE(SizeOfBitMap) = 1;
  v9 = (void *)guard_dispatch_icall_no_overrides(v6, SizeOfBitMap, 959663427LL);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)a3 = v6;
    v11 = *(const void **)(a3 + 16);
    memset_0(v9, 0, v6);
    v3->SizeOfBitMap = v4;
    *(_QWORD *)(a3 + 16) = v10;
    if ( v11 )
    {
      memmove(v10, v11, v8);
      guard_dispatch_icall_no_overrides((__int64)v11, v8);
    }
    return 0LL;
  }
  return 3221225626LL;
}
