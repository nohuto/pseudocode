/*
 * XREFs of RtlpHpVsFreeChunkRemove
 * Callers:
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsSlotCompactChunks
 * Callees:
 *     KasanMarkAddressValidNoInline
 *     RtlRbRemoveNode
 */

__int64 __fastcall RtlpHpVsFreeChunkRemove(__int64 a1, _RTL_RB_TREE *a2, int a3, ULONG_PTR a4)
{
  __int64 v7; // rcx
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // r10
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // r9
  __int64 result; // rax
  int v15; // ecx

  RtlRbRemoveNode(a2 + 1, (PRTL_BALANCED_NODE)(a4 + 8));
  if ( (RtlpHpLfhPerfFlags & 0x20000) != 0 && byte_140FC9B48 )
  {
    KasanMarkAddressValidNoInline(
      a4,
      16LL * (((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16));
  }
  v7 = 16LL * (((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16);
  v8 = (v7 + (a4 & 0xFFF) + 4095) >> 12;
  v9 = (unsigned __int64)(v7 + 4095) >> 12;
  v10 = (a4 + 16 * (((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16) - a3) & 0xFFFFF000;
  v11 = (a4 - a3 + 4127) & 0xFFFFF000;
  if ( v11 >= v10 )
  {
    v12 = 0;
  }
  else
  {
    v12 = v10 - v11;
  }
  v13 = *(__int16 *)(a1 + 6);
  result = (unsigned __int16)RtlpHpHeapGlobals;
  v15 = v9 + ((unsigned __int16)RtlpHpHeapGlobals ^ (unsigned __int16)(*(_QWORD *)a4 ^ a4)) - (v12 >> 12) - v8;
  if ( (_WORD)v13 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v13 + a1 + 32), v15);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v15;
  }
  return result;
}
