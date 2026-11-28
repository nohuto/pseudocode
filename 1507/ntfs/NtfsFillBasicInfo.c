/*
 * XREFs of NtfsFillBasicInfo @ 0x1C001B770
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C008CBD8 (NtfsAddFileEntryToBuffer.c)
 *     NtfsFastQueryBasicInfo @ 0x1C00F6BA0 (NtfsFastQueryBasicInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C00F6D6C (NtfsQueryBasicInfo.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 */

__int64 __fastcall NtfsFillBasicInfo(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v9; // ecx

  memset(a1, 0, 0x28uLL);
  a1[1] = *(_QWORD *)(a2 + 176);
  *a1 = *(_QWORD *)a4;
  a1[2] = *(_QWORD *)(a4 + 8);
  result = *(_QWORD *)(a4 + 16);
  a1[3] = result;
  v9 = *(_DWORD *)(a4 + 48) & 0x2B4B7;
  *((_DWORD *)a1 + 8) = v9;
  if ( *(__int16 *)(a3 + 444) < 0 )
    *((_DWORD *)a1 + 8) = v9 | 0x200;
  if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 )
    *((_DWORD *)a1 + 8) |= 0x4000u;
  if ( (*(_DWORD *)(a3 + 496) & 0x100) != 0 )
    *((_DWORD *)a1 + 8) |= 0x100u;
  if ( *(_DWORD *)(a3 + 240) != 160 )
  {
    result = *(unsigned __int8 *)(a3 + 444);
    if ( !(_BYTE)result )
      goto LABEL_9;
LABEL_14:
    *((_DWORD *)a1 + 8) |= 0x800u;
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(a4 + 48) & 0x30000000) != 0 )
  {
    *((_DWORD *)a1 + 8) |= 0x10u;
    *((_DWORD *)a1 + 8) |= *(_DWORD *)(a4 + 48) & 0x800;
    goto LABEL_9;
  }
  result = *(unsigned __int8 *)(a3 + 444);
  if ( (_BYTE)result )
    goto LABEL_14;
LABEL_9:
  if ( !*((_DWORD *)a1 + 8) )
    *((_DWORD *)a1 + 8) = 128;
  return result;
}
