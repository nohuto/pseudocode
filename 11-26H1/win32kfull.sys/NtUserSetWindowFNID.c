/*
 * XREFs of NtUserSetWindowFNID
 * Callers:
 *     <none>
 * Callees:
 *     IsWindowBeingDestroyed
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowFNID(__int64 a1, __int16 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v13; // ecx

  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = v4;
  if ( v4 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    if ( CurrentProcessWin32Process )
    {
      v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v5;
    }
    v6 = *(_QWORD *)(v8 + 16);
    if ( *(_QWORD *)(v6 + 456) != CurrentProcessWin32Process )
    {
      v13 = 5;
      goto LABEL_15;
    }
    if ( a2 == 0x4000 )
    {
      goto LABEL_11;
    }
    if ( !(unsigned int)IsWindowBeingDestroyed(v8) )
    {
      if ( (unsigned int)PsGetWin32KFilterSet(v11, v10) == 5 )
      {
        if ( a2 != 681 )
        {
          goto LABEL_14;
        }
      }
      else if ( a2 != 666 && (unsigned __int16)(a2 - 673) > 9u )
      {
        goto LABEL_14;
      }
      v6 = *(_QWORD *)(v8 + 40);
      if ( (*(_WORD *)(v6 + 42) & 0x2FFF) == 0 )
      {
        if ( !*(_DWORD *)(v6 + 248) )
        {
LABEL_11:
          v7 = 1LL;
          *(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) |= a2;
          goto LABEL_12;
        }
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 8505);
      }
    }
LABEL_14:
    v13 = 87;
LABEL_15:
    UserSetLastError(v13);
  }
LABEL_12:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
