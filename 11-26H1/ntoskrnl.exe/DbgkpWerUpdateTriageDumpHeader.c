/*
 * XREFs of DbgkpWerUpdateTriageDumpHeader
 * Callers:
 *     DbgkpWerWriteTriageDump
 * Callees:
 *     DbgPrintEx
 *     RtlULongLongToULong
 */

__int64 __fastcall DbgkpWerUpdateTriageDumpHeader(_DWORD *a1)
{
  int v1; // r11d
  _DWORD *v2; // r10
  ULONG v3; // r9d
  unsigned int v4; // ebx
  NTSTATUS v5; // edi
  int v6; // r9d
  int v7; // r11d
  ULONG v9; // edx
  ULONG pulResult; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[21];
  v2 = a1;
  v3 = a1[36];
  pulResult = 0;
  if ( !v1 )
  {
    goto LABEL_7;
  }
  v4 = a1[42];
  v5 = RtlULongLongToULong(32LL * v4, &pulResult);
  if ( v5 < 0 )
  {
    DbgPrintEx(5u, 0, "DBGK: Overflow calculating total blocks. Block count %i\n", v4);
    return (unsigned int)v5;
  }
  v9 = v6 + 16 + pulResult;
  if ( v9 < v6 + 16 )
  {
    return 3221225621LL;
  }
  v3 = v7 + v9;
  if ( v7 + v9 < v9 )
  {
    return 3221225621LL;
  }
LABEL_7:
  *(_QWORD *)(*((_QWORD *)v2 + 17) + 4000LL) = v3;
  DbgPrintEx(5u, 3u, "DBGK: Required total aize: 0x%X\n", v3);
  return 0LL;
}
