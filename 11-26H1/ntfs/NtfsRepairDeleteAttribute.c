/*
 * XREFs of NtfsRepairDeleteAttribute @ 0x140291C90
 * Callers:
 *     NtfsSortFileNames @ 0x14004EDC8 (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x14004F050 (NtfsSortFileRecord.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsTelemetryDeleteReparse @ 0x1400F5978 (NtfsTelemetryDeleteReparse.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsRepairDeleteAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int **a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v11; // r15d
  int v12; // r12d
  int v13; // [rsp+20h] [rbp-28h]

  v11 = *(_DWORD *)a6;
  v12 = *(unsigned __int16 *)(a6 + 14);
  if ( (*(_DWORD *)(a7 + 16) & 0x4000) != 0 && *(_BYTE *)(a6 + 8) )
  {
    *(_QWORD *)(a8 + 96) |= 0x20000000000uLL;
    *(_QWORD *)(a7 + 112) |= 0x4000000040uLL;
    NtfsRepairRedirect(a1, a7, (__int64 *)a8, 0);
  }
  if ( *(_DWORD *)a6 == 192 && !*(_BYTE *)(a6 + 8) && *(_DWORD *)(a6 + 16) >= 0x18u )
    NtfsTelemetryDeleteReparse(*(_QWORD *)(a2 + 96), *(_DWORD *)(*(unsigned __int16 *)(a6 + 20) + a6));
  *a4 = (int *)a6;
  NtfsDeleteAttributeRecord(a1, a2, 1, a4);
  if ( a8 )
  {
    *(_DWORD *)a8 |= 0x1FFu;
    *(_DWORD *)(a8 + 4) |= 3u;
    *(_DWORD *)(a8 + 8) |= 0x200000u;
    *(_DWORD *)(a8 + 12) |= 1u;
    *(_QWORD *)(a8 + 96) |= 0x20uLL;
    v13 = v12;
    NtfsRepairLogAddMsg(a8, 0x61ADu, L"%x%x%I64x", v11, v13, *(_QWORD *)(a2 + 8));
  }
}
