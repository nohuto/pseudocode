/*
 * XREFs of MiComputeHugeRangeColorHeadAtDpc
 * Callers:
 *     MiLockHugeRangeColorHeadAtDpc
 * Callees:
 *     MiGetColorHeadHugeRangeBase
 *     MiHugePfnPartition
 *     MiPageToChannel
 *     MiPageToNode
 */

__int64 __fastcall MiComputeHugeRangeColorHeadAtDpc(__int64 *a1)
{
  __int64 v1; // r14
  ULONG_PTR v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // r14
  __int64 ColorHeadHugeRangeBase; // r8
  unsigned __int8 v10; // r11

  v1 = *a1;
  v3 = ((((__int64)a1 - qword_140E2EFC0) >> 3) & 0x3FFFFF) << 18;
  v4 = (unsigned int)MiPageToNode(v3);
  v5 = *(_QWORD *)(MiHugePfnPartition(a1) + 16) + 56320 * v4;
  MiPageToChannel(v3);
  v7 = 1;
  v8 = v1 & 7;
  if ( v8 == 1 )
  {
    v7 = 0;
  }
  else if ( v8 != 2 )
  {
    v7 = 5;
  }
  ColorHeadHugeRangeBase = MiGetColorHeadHugeRangeBase(v5, v6, v7);
  if ( v7 != 5 )
  {
    ColorHeadHugeRangeBase += 8LL * ((unsigned int)v10 % dword_140E2DB40[0]);
  }
  return ColorHeadHugeRangeBase;
}
