/*
 * XREFs of xxxMNSwitchToAlternateMenu
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMNChar
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 *     xxxMNMouseMove
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxMNSelectItem
 *     xxxWindowEvent
 */

__int64 __fastcall xxxMNSwitchToAlternateMenu(__int64 **a1, __int64 a2)
{
  __int64 *v2; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ecx
  __int64 v8; // rdx
  __int64 *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF

  v2 = *a1;
  v13 = 0LL;
  if ( (*(_DWORD *)*v2 & 1) == 0 || !*(_QWORD *)(**a1 + 48) || (*(_DWORD *)**a1 & 0x8000) != 0 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(**a1 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1061);
  }
  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1063);
    return 0LL;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, *(_QWORD *)(**a1 + 8));
  xxxMNSelectItem(a1, a2, -1);
  if ( !*(_QWORD *)(**a1 + 48) || (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(**a1 + 48)) + 25) & 1) != 0 )
  {
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v5);
    return 0LL;
  }
  if ( !*(_QWORD *)(**a1 + 40)
    || *(_QWORD *)(*(_QWORD *)(**a1 + 40) + 80LL) != *(_QWORD *)(*(_QWORD *)(**a1 + 48) + 80LL) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1084);
  }
  v10 = &v13;
  v11 = *(_QWORD *)(**a1 + 48);
  HMAssignmentLock((__int64)&v10, 0LL);
  v6 = **a1 + 48;
  v11 = *(_QWORD *)(**a1 + 40);
  v10 = (__int64 *)v6;
  HMAssignmentLock((__int64)&v10, 0LL);
  v10 = (__int64 *)(**a1 + 40);
  v11 = v13;
  HMAssignmentLock((__int64)&v10, 0LL);
  HMAssignmentUnlock((__int64)&v13);
  if ( !*(_QWORD *)(**a1 + 8) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 30LL) & 8) != 0 )
  {
    if ( *(_QWORD *)(**a1 + 8) && *(_QWORD *)(*(_QWORD *)(**a1 + 8) + 160LL) )
    {
      v7 = 0;
      if ( *(_QWORD *)(*(_QWORD *)(**a1 + 8) + 160LL) == *(_QWORD *)(**a1 + 40) )
      {
        v7 = 2;
      }
    }
    else
    {
      v7 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 40LL) & 0x80) != 0 ? 2 : 0;
    }
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(a2 + 8) & 0xFFFFFFFD | v7;
  }
  else
  {
    *(_DWORD *)(a2 + 8) &= ~2u;
  }
  *(_DWORD *)**a1 ^= ((unsigned __int8)*(_DWORD *)**a1 ^ (unsigned __int8)(2 * *(_DWORD *)(a2 + 8))) & 4;
  xxxWindowEvent(5u, *(__int64 **)(**a1 + 8), ~(*(_DWORD *)**a1 >> 1) | 0xFFFFFFFD, 0, 0);
  xxxWindowEvent(4u, *(__int64 **)(**a1 + 8), (*(_DWORD *)**a1 >> 1) | 0xFFFFFFFD, 0, 0);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
  return 1LL;
}
