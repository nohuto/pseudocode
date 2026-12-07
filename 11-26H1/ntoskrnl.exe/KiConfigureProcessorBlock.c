/*
 * XREFs of KiConfigureProcessorBlock
 * Callers:
 *     KeStartAllProcessors
 *     KiInitializeDynamicProcessorDpc
 *     KiInitializeKernel
 * Callees:
 *     KeIsEmptyGroupMask
 *     KeSetBitGroupMask
 */

unsigned __int64 __fastcall KiConfigureProcessorBlock(__int64 a1)
{
  __int64 v1; // r10
  unsigned int v2; // edi
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 result; // rax
  unsigned int v7; // edi
  __int64 v8; // rbx

  v1 = *(_QWORD *)(a1 + 192);
  v2 = *((_DWORD *)KiGlobalState + *(unsigned int *)(a1 + 36));
  v3 = *(_QWORD *)(v1 + 128) | (1LL << (v2 & 0x3F));
  _BitScanForward64(&v4, v3);
  *(_QWORD *)(v1 + 128) = v3;
  *(_BYTE *)(v1 + 124) = v4;
  _BitScanReverse64(&v5, v3);
  *(_DWORD *)(v1 + 176) = *((_DWORD *)qword_140F27D28 + (v2 & 0xFFFFFFC0) + (unsigned int)v4);
  result = v3 - 1;
  *(_DWORD *)(v1 + 180) = *((_DWORD *)qword_140F27D28 + (v2 & 0xFFFFFFC0) + (unsigned int)v5);
  if ( ((v3 - 1) & v3) == 0 )
  {
    v7 = v2 >> 6;
    v8 = KeNodeBlock[*(unsigned __int16 *)(v1 + 138)];
    if ( KeIsEmptyGroupMask((unsigned __int64 *)(v8 + 16)) )
    {
      *(_BYTE *)(v8 + 12) = v7;
    }
    KeSetBitGroupMask(v8 + 16, v7);
    result = (unsigned int)(*(_DWORD *)(v8 + 48) + 1);
    *(_DWORD *)(v8 + 48) = result;
  }
  return result;
}
