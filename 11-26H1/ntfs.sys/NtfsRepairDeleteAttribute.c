/*
 * XREFs of NtfsRepairDeleteAttribute
 * Callers:
 *     NtfsProcessRepairVerbConnect
 *     NtfsSortFileNames
 *     NtfsSortFileRecord
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     NtfsDeleteAttributeRecord
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsTelemetryDeleteReparse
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
  {
    LOBYTE(a3) = 1;
    NtfsTelemetryDeleteReparse(*(_QWORD *)(a2 + 96), *(_DWORD *)(*(unsigned __int16 *)(a6 + 20) + a6), a3);
  }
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
