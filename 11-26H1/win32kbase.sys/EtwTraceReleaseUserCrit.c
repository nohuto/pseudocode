/*
 * XREFs of EtwTraceReleaseUserCrit
 * Callers:
 *     ??1MaybeEnterLeaveCritSharedOnly@@QEAA@XZ
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     LeaveCrit
 *     NtUserGetHDevName
 *     NtUserGetKeyState
 *     UserSessionSwitchLeaveCritWithNonPaged
 * Callees:
 *     McTemplateK0xqx_EtwWriteTransfer
 */

void EtwTraceReleaseUserCrit()
{
  __int64 CurrentThreadWin32Thread; // rbx
  LARGE_INTEGER v1; // rdi
  volatile signed __int64 *UserSessionState; // rcx
  unsigned __int64 v3; // r9
  __int64 v4; // r8
  int v5; // [rsp+20h] [rbp-98h]
  __int64 v6; // [rsp+30h] [rbp-88h]
  __int64 v7; // [rsp+38h] [rbp-80h]
  __int64 v8; // [rsp+40h] [rbp-78h]
  __int64 v9; // [rsp+48h] [rbp-70h]
  __int64 v10; // [rsp+50h] [rbp-68h]
  __int64 v11; // [rsp+58h] [rbp-60h]
  __int64 v12; // [rsp+60h] [rbp-58h]
  __int64 v13; // [rsp+68h] [rbp-50h]
  __int64 v14; // [rsp+70h] [rbp-48h]
  __int64 v15; // [rsp+78h] [rbp-40h]
  __int64 v16; // [rsp+80h] [rbp-38h]
  __int64 v17; // [rsp+88h] [rbp-30h]
  __int64 v18; // [rsp+90h] [rbp-28h]
  __int64 v19; // [rsp+98h] [rbp-20h]
  __int64 v20; // [rsp+A0h] [rbp-18h]

  if ( (dword_1402AC000
     && (qword_1402AC010 & 0x400000000000LL) != 0
     && (qword_1402AC018 & 0x400000000000LL) == qword_1402AC018
     || (W32kEtwEnabledKeyword & 0x8000002010000000uLL) != 0
     && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
     && (qword_1402ABDE0 & 0x8000002010000000uLL) != 0
     && (qword_1402ABDE8 & 0x8000002010000000uLL) == qword_1402ABDE8
     || (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
     && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
     && (qword_1402ABDE0 & 0x200000010000000LL) != 0
     && (qword_1402ABDE8 & 0x200000010000000LL) == qword_1402ABDE8)
    && W32GetUserSessionState() != -37632 )
  {
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      v1 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)(CurrentThreadWin32Thread + 8));
      v6 = 10LL;
      UserSessionState = (volatile signed __int64 *)W32GetUserSessionState();
      v7 = 25LL;
      v8 = 50LL;
      v9 = 100LL;
      v3 = (unsigned __int64)(1000000 * v1.QuadPart) / gliQpcFreq.QuadPart;
      v10 = 250LL;
      v11 = 500LL;
      v4 = 0LL;
      v12 = 1000LL;
      v13 = 2500LL;
      v14 = 5000LL;
      v15 = 10000LL;
      v16 = 25000LL;
      v17 = 50000LL;
      v18 = 100000LL;
      v19 = 200000LL;
      v20 = -1LL;
      while ( (unsigned int)v4 < 0xF )
      {
        if ( v3 <= *(&v6 + (unsigned int)v4) )
        {
          _InterlockedIncrement64(&UserSessionState[(unsigned int)v4 + 5284]);
          break;
        }
        v4 = (unsigned int)(v4 + 1);
      }
      _InterlockedAdd64(UserSessionState + 5301, v3);
      _InterlockedIncrement64(UserSessionState + 5307);
      if ( v3 > _InterlockedCompareExchange64(UserSessionState + 5304, 0LL, 0LL) )
      {
        _InterlockedExchange64(UserSessionState + 5304, v3);
      }
      if ( (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
        && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
        && (qword_1402ABDE0 & 0x200000010000000LL) != 0
        && (qword_1402ABDE8 & 0x200000010000000LL) == qword_1402ABDE8
        && (Microsoft_Windows_Win32kEnableBits & 0x400000) != 0 )
      {
        v5 = (unsigned __int64)(1000 * v1.QuadPart) / gliQpcFreq.QuadPart;
        McTemplateK0xqx_EtwWriteTransfer(
          *(_QWORD *)(CurrentThreadWin32Thread + 16),
          &ReleaseUserCritEvent,
          v4,
          v1.QuadPart,
          v5,
          *(_QWORD *)(CurrentThreadWin32Thread + 16),
          v6,
          v7,
          v8,
          v9,
          v10,
          v11,
          v12,
          v13,
          v14,
          v15,
          v16,
          v17,
          v18,
          v19,
          v20);
      }
    }
  }
}
