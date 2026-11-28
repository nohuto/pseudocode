/*
 * XREFs of NtfsBypassIoVolumeStackResume @ 0x1400C47A8
 * Callers:
 *     NtfsManageBypassIo @ 0x14024B788 (NtfsManageBypassIo.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsSendBypassIoctl @ 0x1400C48F4 (NtfsSendBypassIoctl.c)
 */

__int64 __fastcall NtfsBypassIoVolumeStackResume(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  _DWORD *v4; // rbx
  __int64 v6; // rdi
  struct _EX_RUNDOWN_REF *v7; // rsi
  int v8; // eax
  __int64 result; // rax
  _BYTE v10[24]; // [rsp+30h] [rbp-198h] BYREF
  int v11[82]; // [rsp+48h] [rbp-180h] BYREF

  v2 = a2[23];
  v4 = (_DWORD *)a2[3];
  v6 = *(_QWORD *)(a1 + 104);
  memset(v4, 0, *(unsigned int *)(v2 + 8));
  *v4 = 5;
  v7 = *(struct _EX_RUNDOWN_REF **)(v6 + 11784);
  if ( v7 )
  {
    ExAcquirePushLockExclusiveEx(&v7[3], 0LL);
    v8 = *(_DWORD *)(v6 + 28);
    if ( (v8 & 1) != 0 )
    {
      *(_DWORD *)(v6 + 28) = v8 & 0xFFFFFFFE;
      NtfsSendBypassIoctl(a1, 3LL, v10, 352LL, v4 + 6, v11);
      if ( v11[0] < 0 )
      {
        *(_DWORD *)(v6 + 28) |= 1u;
        v4[1] |= 1u;
      }
      else if ( (*(_BYTE *)(*(_QWORD *)(v6 + 248) + 4LL) & 0x40) == 0 )
      {
        ExReInitializeRundownProtection(v7 + 4);
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v2 + 48) + 24LL) + 6LL) & 0x20) != 0 )
      v4[1] |= 2u;
    if ( (*(_BYTE *)(*(_QWORD *)(v6 + 248) + 4LL) & 0x40) != 0 )
      v4[1] |= 4u;
    ExReleasePushLockEx(&v7[3], 0LL);
  }
  result = 0LL;
  a2[7] = 352LL;
  return result;
}
