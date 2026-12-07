/*
 * XREFs of IopQueueIrpForServiceTail
 * Callers:
 *     IopQueuePairedCopyWriteIrp
 *     IopSynchronousServiceTail
 * Callees:
 *     IopIsIosbInLockedRange
 *     IopQueueIrpToFileObject
 *     IopQueueThreadIrp
 */

char __fastcall IopQueueIrpForServiceTail(__int64 a1, __int64 a2, char a3)
{
  int v5; // edx
  int v6; // ecx
  char v7; // r8
  char result; // al

  v5 = *(_DWORD *)(a1 + 16);
  v6 = v5 & 0x200000;
  if ( (a3 || *(_QWORD *)(a1 + 88)) && !v6 )
  {
    if ( (*(_DWORD *)(a2 + 80) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 71) |= 2u;
    }
    return IopQueueThreadIrp((_QWORD *)a1);
  }
  if ( v6 )
  {
    v7 = 0;
LABEL_6:
    result = IopQueueIrpToFileObject(a1, a2, v7);
    goto LABEL_15;
  }
  if ( *(_QWORD *)(a1 + 96) && !*(_QWORD *)(a1 + 80) && *(_QWORD *)(a2 + 176) )
  {
    v7 = 1;
    goto LABEL_6;
  }
  if ( (v5 & 0x10) != 0 || *(_QWORD *)(a2 + 176) || !*(_QWORD *)(a2 + 208) )
  {
    return IopQueueThreadIrp((_QWORD *)a1);
  }
  result = IopIsIosbInLockedRange(a2, a1);
LABEL_15:
  if ( !result )
  {
    return IopQueueThreadIrp((_QWORD *)a1);
  }
  return result;
}
