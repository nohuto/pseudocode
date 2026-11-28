/*
 * XREFs of NtfsAddToFileRecordCache @ 0x14001D690
 * Callers:
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAddToFileRecordCache(__int64 a1, int a2, void *a3, __int64 a4)
{
  __int64 result; // rax

  result = *(unsigned __int8 *)(a1 + 32);
  if ( (_BYTE)result != 3 && (_BYTE)result != 4 && *(_DWORD *)(a1 + 296) < 4u )
  {
    result = *(unsigned __int16 *)(a4 + 20);
    if ( (unsigned int)result > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL) >> 9) + 51) & 0xFFFFFFF8)
      && *(_DWORD *)(a4 + 44) == a2 )
    {
      *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = CcRemapBcb(a3);
      result = 2 * (*(unsigned int *)(a1 + 296) + 19LL);
      *(_QWORD *)(a1 + 16 * ((unsigned int)(*(_DWORD *)(a1 + 296))++ + 19LL)) = a4;
    }
  }
  return result;
}
