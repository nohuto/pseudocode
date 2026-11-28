/*
 * XREFs of LfsFindLogRecord @ 0x1401B8420
 * Callers:
 *     LfsReadLogRecord @ 0x1401B77FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401B79F0 (LfsReadNextLogRecord.c)
 * Callees:
 *     LfsCopyReadLogRecord @ 0x1401B71E8 (LfsCopyReadLogRecord.c)
 *     LfsFreeSpanningBuffer @ 0x1401B837C (LfsFreeSpanningBuffer.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1401B85F4 (LfsPinOrMapLogRecordHeader.c)
 *     LfsAllocateSpanningBuffer @ 0x1401B8814 (LfsAllocateSpanningBuffer.c)
 */

_DWORD *__fastcall LfsFindLogRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  __int64 *v14; // r15
  _QWORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned int v18; // ebx
  unsigned int v19; // edx
  unsigned int v20; // r8d
  char *SpanningBuffer; // rbx
  _DWORD *result; // rax
  __int64 v23; // [rsp+40h] [rbp-28h] BYREF
  char *v24; // [rsp+48h] [rbp-20h]

  v24 = 0LL;
  v14 = (__int64 *)(a2 + 8);
  if ( !*(_QWORD *)(a2 + 8) )
    LfsPinOrMapLogRecordHeader(a1, a3, a3, (_DWORD)a4, (__int64)&v23, a2 + 8, a2 + 16, (__int64)a10);
  v15 = (_QWORD *)*v14;
  if ( a3 != *(_QWORD *)*v14 )
  {
    *a10 = 22;
    ExRaiseStatus(-1073741774);
  }
  v16 = *(unsigned __int16 *)(a1 + 96);
  v17 = *((unsigned int *)v15 + 6);
  if ( v16 + v17 >= *(_QWORD *)(a1 + 368) )
  {
    *a10 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( (v15[5] & 1) != 0 )
  {
    SpanningBuffer = (char *)LfsAllocateSpanningBuffer(a1);
    v24 = SpanningBuffer;
    LfsCopyReadLogRecord(a1, *v14, SpanningBuffer, a10);
    *(_QWORD *)(a2 + 72) = SpanningBuffer;
    *(_BYTE *)(a2 + 80) = 1;
    v24 = 0LL;
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 44) & (8 * a3);
    v19 = v18 + v17;
    if ( v19 < v18 )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    v20 = v19 + v16;
    if ( v20 < v19 )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    if ( v20 > *(_DWORD *)(a1 + 40) )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    *(_QWORD *)(a2 + 72) = v15 + 6;
    *(_BYTE *)(a2 + 80) = 0;
  }
  *a4 = *(_DWORD *)(*v14 + 32);
  *a5 = *(_DWORD *)(*v14 + 36);
  *a6 = *(_QWORD *)(*v14 + 16);
  *a7 = *(_QWORD *)(*v14 + 8);
  *a9 = *(_QWORD *)(a2 + 72);
  result = a8;
  *a8 = *(_DWORD *)(*v14 + 24);
  return result;
}
