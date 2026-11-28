/*
 * XREFs of NtfsRepairFileRecordFlags @ 0x1400EF7AC
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

__int64 __fastcall NtfsRepairFileRecordFlags(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int16 a5, __int64 a6)
{
  int v6; // r15d
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 result; // rax

  v6 = a1;
  if ( a4[6] )
    v10 = *(unsigned int *)(a4[4] + 16LL);
  else
    v10 = *(unsigned int *)(a2 + 8);
  v11 = *(_QWORD *)(a1 + 104);
  v12 = v10 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  *(_QWORD *)(a3 + 8) = NtfsWriteLog(
                          a1,
                          *(_QWORD *)(v11 + 48),
                          a4[2],
                          0,
                          0LL,
                          0,
                          2,
                          a3,
                          *(_DWORD *)(a3 + 24),
                          v12,
                          0,
                          0,
                          *(_DWORD *)(v11 + 360));
  *(_WORD *)(a3 + 22) = a5;
  result = NtfsWriteLog(
             v6,
             *(_QWORD *)(v11 + 48),
             a4[2],
             2,
             a3,
             *(_DWORD *)(a3 + 24),
             0,
             0LL,
             0,
             v12,
             0,
             0,
             *(_DWORD *)(v11 + 360));
  *(_QWORD *)(a3 + 8) = result;
  if ( a6 )
  {
    *(_DWORD *)a6 |= 1u;
    *(_DWORD *)(a6 + 4) |= 3u;
    *(_DWORD *)(a6 + 8) |= 0x8000u;
    *(_DWORD *)(a6 + 12) |= 1u;
    *(_QWORD *)(a6 + 96) |= 0x40uLL;
    return NtfsRepairLogAddMsg(a6, 25006LL, L"%I64x", *(_QWORD *)(a2 + 8));
  }
  return result;
}
