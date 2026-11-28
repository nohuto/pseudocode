/*
 * XREFs of NtfsBypassIoDisable @ 0x14024BBBC
 * Callers:
 *     NtfsManageBypassIo @ 0x14024B788 (NtfsManageBypassIo.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsBypassIoDisableCore @ 0x1402868F8 (NtfsBypassIoDisableCore.c)
 */

__int64 __fastcall NtfsBypassIoDisable(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  _DWORD *v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 result; // rax

  v2 = a2[23];
  v4 = (_DWORD *)a2[3];
  v6 = *(_QWORD *)(a1 + 104);
  memset(v4, 0, *(unsigned int *)(v2 + 8));
  *v4 = 2;
  v7 = *(_QWORD *)(v2 + 48);
  if ( (*(_DWORD *)(v7 + 80) & 0x800000) != 0 )
    NtfsBypassIoDisableCore(a1, v7);
  if ( (*(_DWORD *)(v6 + 28) & 1) != 0 )
    v4[1] |= 1u;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v2 + 48) + 24LL) + 6LL) & 0x20) != 0 )
    v4[1] |= 2u;
  if ( (*(_BYTE *)(*(_QWORD *)(v6 + 248) + 4LL) & 0x40) != 0 )
    v4[1] |= 4u;
  result = 0LL;
  a2[7] = 24LL;
  return result;
}
