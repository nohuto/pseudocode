/*
 * XREFs of NtfsRepairSetFileNameFlags @ 0x14028A188
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1400EECB4 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140040938 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairSetFileNameFlags(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r11
  __int64 v9; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r14
  _DWORD *v17; // rsi
  __int64 v18; // rcx
  DWORD v19; // eax
  LARGE_INTEGER v21; // [rsp+20h] [rbp-58h]
  LARGE_INTEGER v22; // [rsp+28h] [rbp-50h]
  LARGE_INTEGER v23; // [rsp+30h] [rbp-48h]

  v7 = *(_QWORD *)(a1 + 104);
  v9 = a5;
  if ( *(_QWORD *)(a5 + 48) )
    v13 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v13 = *(unsigned int *)(a2 + 8);
  v14 = v13 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  v15 = (unsigned int)*(unsigned __int16 *)(a4 + 20) + 65;
  v16 = (unsigned int)v15;
  LOBYTE(a5) = *(_BYTE *)(v15 + a4);
  v17 = (_DWORD *)(a3 + (unsigned int)(a4 - a3));
  *(LARGE_INTEGER *)(a3 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(v7 + 48),
                                 *(void **)(v9 + 16),
                                 7,
                                 &a7,
                                 1,
                                 7,
                                 &a5,
                                 1,
                                 v14,
                                 (unsigned __int16)a4 - (unsigned __int16)a3,
                                 v15,
                                 *(_DWORD *)(v7 + 360));
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      *(_QWORD *)(a3 + 32) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14944,
      *(unsigned __int16 *)(a3 + 42),
      *(_DWORD *)(a3 + 44),
      *(_BYTE *)(a3 + 32),
      *v17);
  v18 = a6;
  v19 = (unsigned __int8)a7;
  *((_BYTE *)v17 + v16) = a7;
  if ( v18 )
  {
    *(_DWORD *)v18 |= 1u;
    *(_DWORD *)(v18 + 4) |= 3u;
    *(_DWORD *)(v18 + 8) |= 0x80010000;
    *(_DWORD *)(v18 + 12) |= 1u;
    *(_QWORD *)(v18 + 96) |= 0x2000000uLL;
    v23.LowPart = v19;
    v22.LowPart = (unsigned __int8)a5;
    v21.LowPart = *(unsigned __int16 *)(a4 + 14);
    LOBYTE(v19) = NtfsRepairLogAddMsg(
                    v18,
                    0x6784u,
                    L"%I64x%x%x%x",
                    *(_QWORD *)(a2 + 8),
                    v21.QuadPart,
                    v22.QuadPart,
                    v23.QuadPart);
  }
  return v19;
}
