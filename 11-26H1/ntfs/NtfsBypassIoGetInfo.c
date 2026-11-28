/*
 * XREFs of NtfsBypassIoGetInfo @ 0x1400C3F28
 * Callers:
 *     NtfsManageBypassIo @ 0x14024B788 (NtfsManageBypassIo.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsBypassIoGetInfo(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  __int64 result; // rax

  v3 = (_DWORD *)a2[3];
  v4 = *(_QWORD *)(a1 + 104);
  memset(v3, 0, *(unsigned int *)(a2[23] + 8LL));
  *v3 = 8;
  v5 = *(_QWORD *)(v4 + 11784);
  if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
    v3[1] |= 8u;
  v3[6] = *(_DWORD *)(v5 + 8);
  v6 = *(_WORD *)(v5 + 64);
  if ( v6 >= 0x40u )
    v6 = 64;
  *((_WORD *)v3 + 14) = v6;
  memmove((char *)v3 + 30, *(const void **)(v5 + 72), v6);
  *((_WORD *)v3 + 14) >>= 1;
  result = 0LL;
  a2[7] = 96LL;
  return result;
}
