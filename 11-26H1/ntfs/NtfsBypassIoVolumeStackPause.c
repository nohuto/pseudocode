/*
 * XREFs of NtfsBypassIoVolumeStackPause @ 0x1400C46B0
 * Callers:
 *     NtfsManageBypassIo @ 0x14024B788 (NtfsManageBypassIo.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsBypassIoVolumeStackPause(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r15
  _DWORD *v4; // rdi
  __int64 v5; // rbp
  struct _EX_RUNDOWN_REF *v6; // rsi
  __int64 result; // rax

  v2 = a2[23];
  v4 = (_DWORD *)a2[3];
  v5 = *(_QWORD *)(a1 + 104);
  memset(v4, 0, *(unsigned int *)(v2 + 8));
  *v4 = 4;
  v6 = *(struct _EX_RUNDOWN_REF **)(v5 + 11784);
  if ( v6 )
  {
    ExAcquirePushLockExclusiveEx(&v6[3], 0LL);
    *(_DWORD *)(v5 + 28) |= 1u;
    v4[1] |= 1u;
    if ( (*(_BYTE *)(*(_QWORD *)(v5 + 248) + 4LL) & 0x40) == 0 )
    {
      ExWaitForRundownProtectionRelease(v6 + 4);
      ExRundownCompleted(v6 + 4);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v2 + 48) + 24LL) + 6LL) & 0x20) != 0 )
      v4[1] |= 2u;
    if ( (*(_BYTE *)(*(_QWORD *)(v5 + 248) + 4LL) & 0x40) != 0 )
      v4[1] |= 4u;
    ExReleasePushLockEx(&v6[3], 0LL);
  }
  result = 0LL;
  a2[7] = 24LL;
  return result;
}
