/*
 * XREFs of GetTransitionInfo @ 0x1802027BC
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1802016F4 (FindObservanceInfoAtUtcTime.c)
 *     FindOffsetAtLocalTime @ 0x180201904 (FindOffsetAtLocalTime.c)
 *     GetLastRuleOffset @ 0x180201EB4 (GetLastRuleOffset.c)
 *     GetNoDstStart @ 0x1802020F0 (GetNoDstStart.c)
 *     GetObservanceEnd @ 0x1802022A8 (GetObservanceEnd.c)
 *     ReadObservanceInfo @ 0x180202B80 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     CalcAbsoluteTime @ 0x1802013AC (CalcAbsoluteTime.c)
 *     CanCheckPreviousEntry @ 0x180201594 (CanCheckPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x180201D14 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x180201EB4 (GetLastRuleOffset.c)
 *     GetPreviousOffset @ 0x180202504 (GetPreviousOffset.c)
 */

__int64 __fastcall GetTransitionInfo(__int64 a1, _FILETIME *a2, _DWORD *a3)
{
  unsigned int v3; // edi
  int PreviousOffset; // ebp
  __int64 v8; // rax
  BOOL v9; // ecx
  int v10; // eax
  __int64 v11; // r8
  __int64 v13; // rcx
  _BYTE v15[80]; // [rsp+20h] [rbp-88h] BYREF

  v3 = 0;
  PreviousOffset = 0;
  v8 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 48);
  if ( !v8 )
    v8 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  if ( v8 )
  {
    PreviousOffset = -2147220989;
    if ( (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (SYSTEMTIME *)(a1 + 32), a2)
      && (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (SYSTEMTIME *)(a1 + 48), a2 + 1) )
    {
      PreviousOffset = 0;
      v9 = *(_QWORD *)a2 > *(_QWORD *)&a2[1];
      a2[2].dwLowDateTime = v9;
      v10 = v9 ? *(_DWORD *)(a1 + 24) : *(_DWORD *)(a1 + 28);
      a2[2].dwHighDateTime = *(_DWORD *)(a1 + 20) + v10;
      if ( a3 )
      {
        v11 = (unsigned int)(*(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24));
        *a3 = v11;
        a3[1] = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 28);
        PreviousOffset = GetPreviousOffset(a1, a2[2].dwLowDateTime, v11, a3 + 2);
        if ( PreviousOffset >= 0 )
        {
          LOBYTE(v3) = a2[2].dwLowDateTime == 0;
          return (unsigned int)GetPreviousOffset(a1, v3, (unsigned int)a3[1], a3 + 3);
        }
      }
    }
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    a2[2].dwHighDateTime = *(_DWORD *)(a1 + 20);
    if ( a3 )
    {
      *(_QWORD *)a3 = 0LL;
      *((_QWORD *)a3 + 1) = 0LL;
      *a3 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
      if ( !(unsigned int)CanCheckPreviousEntry(a1, (__int64)a2, (__int64)a3) )
      {
        a3[3] = *(_DWORD *)(v13 + 20);
        return (unsigned int)PreviousOffset;
      }
      PreviousOffset = GetDstDataForPreviousYear(v13, (__int64)v15);
      if ( PreviousOffset >= 0 )
        return (unsigned int)GetLastRuleOffset((__int64)v15, a3 + 3);
    }
  }
  return (unsigned int)PreviousOffset;
}
