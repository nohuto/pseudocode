/*
 * XREFs of NtfsFillBasicInfo @ 0x1402132C0
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x140212F78 (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     <none>
 */

int __fastcall NtfsFillBasicInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int16 v6; // r9
  int v7; // r8d
  int v8; // edx
  int v9; // r8d
  int result; // eax

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 192);
  *(_QWORD *)a1 = *(_QWORD *)a4;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a4 + 16);
  v5 = *(_DWORD *)(a4 + 48);
  v6 = *(_WORD *)(a3 + 460);
  v7 = v5 & 0x5AB4B7 | 0x200;
  if ( v6 >= 0 )
    v7 = v5 & 0x5AB4B7;
  v8 = v7 | 0x4000;
  if ( (v6 & 0x4000) == 0 )
    v8 = v7;
  v9 = v8 | 0x100;
  if ( (*(_DWORD *)(a3 + 512) & 0x100) == 0 )
    v9 = v8;
  if ( *(_DWORD *)(a3 + 256) == 160 )
  {
    if ( (v5 & 0x30000000) != 0 )
    {
      result = v9 | v5 & 0x800 | 0x10;
      *(_DWORD *)(a1 + 32) = result;
      return result;
    }
    result = v9;
    if ( (_BYTE)v6 )
      goto LABEL_9;
  }
  else
  {
    result = v9;
    if ( (_BYTE)v6 )
LABEL_9:
      result |= 0x800u;
  }
  if ( !result )
    result = 128;
  *(_DWORD *)(a1 + 32) = result;
  return result;
}
