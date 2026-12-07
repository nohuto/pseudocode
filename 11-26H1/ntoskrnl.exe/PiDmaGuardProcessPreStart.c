/*
 * XREFs of PiDmaGuardProcessPreStart
 * Callers:
 *     PipProcessStartPhase1
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PiIommuUnblockDevice
 */

void __fastcall PiDmaGuardProcessPreStart(ULONG_PTR MaxDataSize)
{
  int v2; // eax
  __int64 v3; // r8
  SIZE_T v4; // r9
  ULONG_PTR v5; // rsi
  __int64 v6; // r8
  SIZE_T v7; // r9
  __int64 v8; // r8
  SIZE_T v9; // r9
  __int64 v10; // r8
  SIZE_T v11; // r9
  __int64 v12; // rax
  __int64 v13; // r8
  SIZE_T v14; // r9

  if ( *(_QWORD *)(MaxDataSize + 720) )
  {
    v2 = PiIommuUnblockDevice(MaxDataSize, 0);
    v5 = v2;
    if ( v2 < 0 )
    {
      IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x388, v3, v4);
      if ( *(_WORD *)(MaxDataSize + 40) )
      {
        IoAddTriageDumpDataBlock(MaxDataSize + 40, (PVOID)2, v6, v7);
        IoAddTriageDumpDataBlock(*(_QWORD *)(MaxDataSize + 48), (PVOID)*(unsigned __int16 *)(MaxDataSize + 40), v8, v9);
      }
      if ( *(_WORD *)(MaxDataSize + 56) )
      {
        IoAddTriageDumpDataBlock(MaxDataSize + 56, (PVOID)2, v6, v7);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(MaxDataSize + 64),
          (PVOID)*(unsigned __int16 *)(MaxDataSize + 56),
          v10,
          v11);
      }
      v12 = *(_QWORD *)(MaxDataSize + 16);
      if ( v12 )
      {
        if ( *(_WORD *)(v12 + 56) )
        {
          IoAddTriageDumpDataBlock(v12 + 56, (PVOID)2, v6, v7);
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(*(_QWORD *)(MaxDataSize + 16) + 64LL),
            (PVOID)*(unsigned __int16 *)(*(_QWORD *)(MaxDataSize + 16) + 56LL),
            v13,
            v14);
        }
      }
      KeBugCheckEx(0xCAu, 0x13uLL, 0x1000uLL, v5, MaxDataSize);
    }
  }
}
