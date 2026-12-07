/*
 * XREFs of PopLogSleepDisabled
 * Callers:
 *     NtPowerInformation
 *     PoInitSystem
 *     PopEnableHiberFile
 *     PopFilterCapabilities
 *     PopInitPlatformSettings
 *     PopLogDisabledSleepReason
 *     PopUpdateUpgradeInProgress
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PopGetReasonListByReasonCode
 */

__int64 __fastcall PopLogSleepDisabled(int a1, char a2, const void *a3, size_t a4)
{
  __int64 result; // rax
  _QWORD *Pool2; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rax

  if ( PopGetReasonListByReasonCode(a1) )
  {
    return 3221225525LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a4 + 32, 'fubc');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 6) = a1;
  if ( (a2 & 1) != 0 )
  {
    *((_BYTE *)Pool2 + 16) = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    *((_BYTE *)Pool2 + 17) = 1;
  }
  if ( (a2 & 4) != 0 )
  {
    *((_BYTE *)Pool2 + 18) = 1;
  }
  if ( (a2 & 8) != 0 )
  {
    *((_BYTE *)Pool2 + 19) = 1;
  }
  if ( (a2 & 0x10) != 0 )
  {
    *((_BYTE *)Pool2 + 22) = 1;
  }
  if ( (a2 & 0x20) != 0 )
  {
    *((_BYTE *)Pool2 + 20) = 1;
  }
  if ( a4 )
  {
    *((_DWORD *)Pool2 + 7) = a4;
    memmove(Pool2 + 4, a3, a4);
  }
  v11 = (_QWORD *)qword_140F11CA8;
  if ( *(__int64 **)qword_140F11CA8 != &PowerStateDisableReasonListHead )
  {
    __fastfail(3u);
  }
  v10[1] = qword_140F11CA8;
  *v10 = &PowerStateDisableReasonListHead;
  *v11 = v10;
  result = 0LL;
  qword_140F11CA8 = (__int64)v10;
  return result;
}
