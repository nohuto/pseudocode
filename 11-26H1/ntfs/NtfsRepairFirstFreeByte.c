/*
 * XREFs of NtfsRepairFirstFreeByte @ 0x1400EF914
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x140253A04 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsRepairFirstFreeByte(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int *v7; // r14
  __int64 v11; // rsi
  __int64 v12; // rsi
  bool v13; // zf
  __int64 v14; // r15
  __int64 result; // rax
  __int64 v16; // [rsp+70h] [rbp-B8h]
  _DWORD v17[20]; // [rsp+80h] [rbp-A8h] BYREF

  v7 = (unsigned int *)(a2 + 8);
  v16 = *(_QWORD *)(a1 + 104);
  if ( a4[6] )
    v11 = *(unsigned int *)(a4[4] + 16LL);
  else
    v11 = *v7;
  v12 = v11 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  memset(v17, 0, 0x48uLL);
  v13 = (*(_DWORD *)(a6 + 16) & 0x4000) == 0;
  v17[0] = -1;
  v17[1] = 289896834;
  if ( !v13 )
  {
    *(_QWORD *)(a7 + 96) |= 0x20000000000uLL;
    *(_QWORD *)(a6 + 112) |= 0x4000000040uLL;
    NtfsRepairRedirect(a1, a6, a7, 0LL);
  }
  v14 = (unsigned int)(a5 - 8);
  *(_QWORD *)(a3 + 8) = NtfsWriteLog(
                          a1,
                          *(_QWORD *)(v16 + 48),
                          a4[2],
                          4,
                          (__int64)v17,
                          8,
                          4,
                          v14 + a3,
                          8,
                          v12,
                          (unsigned __int16)a5 - 8,
                          0,
                          *(_DWORD *)(v16 + 360));
  result = NtfsRestartWriteEndOfFileRecord(a3, v14 + a3, v17, 8LL);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 0x1FFu;
    *(_DWORD *)(a7 + 4) |= 3u;
    *(_DWORD *)(a7 + 8) |= 0x200000u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 4uLL;
    *(_DWORD *)(a7 + 16) = v14;
    return NtfsRepairLogAddMsg(a7, 25002LL, L"%I64x", *(_QWORD *)v7);
  }
  return result;
}
