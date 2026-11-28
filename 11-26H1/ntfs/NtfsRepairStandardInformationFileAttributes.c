/*
 * XREFs of NtfsRepairStandardInformationFileAttributes @ 0x1400F13E8
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

__int64 __fastcall NtfsRepairStandardInformationFileAttributes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        char a6,
        _DWORD *a7)
{
  __int64 v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 result; // rax
  _DWORD *v14; // rcx
  int v15; // [rsp+28h] [rbp-50h]

  if ( a5[6] )
    v9 = *(unsigned int *)(a5[4] + 16LL);
  else
    v9 = *(unsigned int *)(a2 + 8);
  v10 = *(unsigned __int16 *)(a4 + 20) + 32;
  v11 = a4 - a3;
  v12 = NtfsWriteLog(
          a1,
          *(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL),
          a5[2],
          7,
          (__int64)&a6,
          4,
          7,
          a4 + v10,
          4,
          v9 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
          (unsigned __int16)a4 - (unsigned __int16)a3,
          *(_WORD *)(a4 + 20) + 32,
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL));
  LOBYTE(v15) = 0;
  *(_QWORD *)(a3 + 8) = v12;
  result = NtfsRestartChangeValue(a3, v11, v10, &a6, 4, v15);
  v14 = a7;
  if ( a7 )
  {
    *a7 |= 4u;
    v14[1] |= 3u;
    v14[2] |= 0x8000u;
    v14[3] |= 1u;
    *((_QWORD *)v14 + 12) |= 0x10uLL;
    return NtfsRepairLogAddMsg(v14, 25004LL, L"%I64x", *(_QWORD *)(a2 + 8));
  }
  return result;
}
