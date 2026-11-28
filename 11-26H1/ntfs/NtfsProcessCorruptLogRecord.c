/*
 * XREFs of NtfsProcessCorruptLogRecord @ 0x1400C8764
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1400C7D00 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogWriteRecord @ 0x1400C8428 (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsProcessCorruptLogRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  int v8; // r10d
  __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r12
  __int64 v14; // r9
  unsigned int v15; // ebx
  __int64 v16; // rcx
  unsigned int v17; // ecx
  _QWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+70h] [rbp+20h] BYREF

  v20 = a1;
  v8 = a3[4];
  v10 = a6;
  if ( v8 )
  {
    v11 = 44LL;
    if ( v8 != 2 )
      v11 = 40LL;
  }
  else
  {
    v11 = 40LL;
  }
  v12 = a5;
  v13 = *a3 * (((unsigned int)(a3[1] + 1) >> 1) + 1);
  v14 = v11 + (a4 & 0xFFFFFFFFFFFFLL);
  v20 = v14;
  v15 = a5;
  if ( a7 )
    v15 = a7;
  while ( 1 )
  {
    if ( !v12 )
      return 0LL;
    v16 = *(_QWORD *)(a2 + 280);
    LOBYTE(v14) = 1;
    if ( a8 )
    {
      CcCopyWriteEx(v16, &v20, v15, v14, v10, 0LL);
      goto LABEL_12;
    }
    v19[0] = 0LL;
    v19[1] = 0LL;
    CcCopyReadEx(v16, &v20, v15, v14, v10, v19, 0LL);
    if ( SLODWORD(v19[0]) < 0 )
      break;
LABEL_12:
    v12 -= v15;
    v10 += v15;
    v20 = v13;
    v15 = a5 - v15;
  }
  v17 = v19[0];
  if ( NtfsStatusDebugFlags
    && ((LODWORD(v19[0]) - 294) & 0xFFFFFFFA) != 0
    && LODWORD(v19[0]) < 0xFFFFFFED
    && LODWORD(v19[0]) != -1073741608
    && LODWORD(v19[0]) != -1073741802
    && LODWORD(v19[0]) != -1073741807
    && (unsigned int)(LODWORD(v19[0]) + 2147483643) > 1 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v19[0], 0x430D62u);
    return LODWORD(v19[0]);
  }
  return v17;
}
