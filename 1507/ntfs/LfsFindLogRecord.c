/*
 * XREFs of LfsFindLogRecord @ 0x1C0095978
 * Callers:
 *     LfsReadLogRecord @ 0x1C00925A4 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0092BA8 (LfsReadNextLogRecord.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00142E8 (RtlULongAdd.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0092244 (LfsAllocateSpanningBuffer.c)
 *     LfsFreeSpanningBuffer @ 0x1C0092308 (LfsFreeSpanningBuffer.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C00957A8 (LfsPinOrMapLogRecordHeader.c)
 *     LfsCopyReadLogRecord @ 0x1C0103BF0 (LfsCopyReadLogRecord.c)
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
  _QWORD *v13; // r15
  _QWORD *v14; // r9
  __int64 v15; // rdx
  ULONG v16; // r10d
  __int64 v17; // r9
  PVOID SpanningBuffer; // rbx
  _DWORD *result; // rax
  __int64 v20; // [rsp+40h] [rbp-38h] BYREF
  PVOID v21; // [rsp+48h] [rbp-30h]
  __int64 v22; // [rsp+90h] [rbp+18h]

  v22 = a3;
  v21 = 0LL;
  v13 = (_QWORD *)(a2 + 8);
  if ( !*(_QWORD *)(a2 + 8) )
  {
    LfsPinOrMapLogRecordHeader(
      (_DWORD *)a1,
      a3,
      a3,
      (__int64)a4,
      (__int64)&v20,
      (_QWORD *)(a2 + 8),
      a2 + 16,
      (__int64)a10);
    a3 = v22;
  }
  v14 = (_QWORD *)*v13;
  if ( a3 != *(_QWORD *)*v13 )
  {
    *a10 = 22;
    ExRaiseStatus(-1073741774);
  }
  v15 = *((unsigned int *)v14 + 6);
  if ( v15 + *(unsigned __int16 *)(a1 + 96) >= *(_QWORD *)(a1 + 368) )
  {
    *a10 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( (v14[5] & 1) != 0 )
  {
    SpanningBuffer = LfsAllocateSpanningBuffer(a1, v15);
    v21 = SpanningBuffer;
    LfsCopyReadLogRecord(a1, *v13, SpanningBuffer, a10);
    *(_QWORD *)(a2 + 72) = SpanningBuffer;
    *(_BYTE *)(a2 + 80) = 1;
    v21 = 0LL;
  }
  else
  {
    if ( RtlULongAdd(*(_DWORD *)(a1 + 44) & (8 * a3), v15, (ULONG *)&v20 + 1) < 0 )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    if ( RtlULongAdd(HIDWORD(v20), v16, (ULONG *)&v20 + 1) < 0 )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    if ( HIDWORD(v20) > *(_DWORD *)(a1 + 40) )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    *(_QWORD *)(a2 + 72) = v17 + 48;
    *(_BYTE *)(a2 + 80) = 0;
  }
  *a4 = *(_DWORD *)(*v13 + 32LL);
  *a5 = *(_DWORD *)(*v13 + 36LL);
  *a6 = *(_QWORD *)(*v13 + 16LL);
  *a7 = *(_QWORD *)(*v13 + 8LL);
  *a9 = *(_QWORD *)(a2 + 72);
  result = a8;
  *a8 = *(_DWORD *)(*v13 + 24LL);
  return result;
}
