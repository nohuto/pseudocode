/*
 * XREFs of NtfsRepairFirstFreeByte
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsRestartWriteEndOfFileRecord
 *     NtfsWriteLog
 */

char __fastcall NtfsRepairFirstFreeByte(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int *v7; // r14
  __int64 v11; // rsi
  __int64 v12; // rsi
  bool v13; // zf
  __int64 v14; // r15
  char result; // al
  __int64 v16; // [rsp+70h] [rbp-B8h]
  unsigned __int64 v17[10]; // [rsp+80h] [rbp-A8h] BYREF

  v7 = (unsigned int *)(a2 + 8);
  v16 = *(_QWORD *)(a1 + 104);
  if ( *(_QWORD *)(a4 + 48) )
  {
    v11 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  }
  else
  {
    v11 = *v7;
  }
  v12 = v11 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  memset(v17, 0, 0x48uLL);
  v13 = (*(_DWORD *)(a6 + 16) & 0x4000) == 0;
  v17[0] = 0x11477982FFFFFFFFLL;
  if ( !v13 )
  {
    *(_QWORD *)(a7 + 96) |= 0x20000000000uLL;
    *(_QWORD *)(a6 + 112) |= 0x4000000040uLL;
    NtfsRepairRedirect(a1, a6, (__int64 *)a7, 0);
  }
  v14 = (unsigned int)(a5 - 8);
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v16 + 48),
            *(void **)(a4 + 16),
            4,
            v17,
            8,
            4,
            (unsigned __int64 *)((char *)&a3->QuadPart + v14),
            8,
            v12,
            (unsigned __int16)a5 - 8,
            0,
            *(_DWORD *)(v16 + 360));
  result = NtfsRestartWriteEndOfFileRecord((__int64)a3, (char *)a3 + v14, v17, 8u);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 0x1FFu;
    *(_DWORD *)(a7 + 4) |= 3u;
    *(_DWORD *)(a7 + 8) |= 0x200000u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 4uLL;
    *(_DWORD *)(a7 + 16) = v14;
    return NtfsRepairLogAddMsg(a7, 0x61AAu, L"%I64x", *(_QWORD *)v7);
  }
  return result;
}
