/*
 * XREFs of KiCollectFullProcessName
 * Callers:
 *     KiCollectTriageDumpDataBlocks
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     MmIsAddressValidEx
 */

char __fastcall KiCollectFullProcessName(__int64 a1)
{
  int v1; // eax
  __int64 v3; // r8
  SIZE_T v4; // r9

  v1 = *(_DWORD *)(a1 + 1532);
  if ( (v1 & 0x1000) == 0 )
  {
    LOBYTE(v1) = MmIsAddressValidEx(*(_QWORD *)(a1 + 848));
    if ( (_BYTE)v1 )
    {
      LOBYTE(v1) = IoAddTriageDumpDataBlock(
                     *(_QWORD *)(*(_QWORD *)(a1 + 848) + 8LL),
                     (PVOID)**(unsigned __int16 **)(a1 + 848),
                     v3,
                     v4);
    }
  }
  return v1;
}
