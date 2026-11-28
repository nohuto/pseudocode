/*
 * XREFs of FindOffsetAtLocalTime @ 0x180201904
 * Callers:
 *     GetOffsetAtLocalTime @ 0x180200288 (GetOffsetAtLocalTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     CanCheckPreviousEntry @ 0x180201594 (CanCheckPreviousEntry.c)
 *     CheckRuleRange @ 0x1802015EC (CheckRuleRange.c)
 *     GetDstDataForPreviousYear @ 0x180201D14 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x180201EB4 (GetLastRuleOffset.c)
 *     GetTransitionInfo @ 0x1802027BC (GetTransitionInfo.c)
 */

__int64 __fastcall FindOffsetAtLocalTime(
        __int64 a1,
        const SYSTEMTIME *a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v9; // rax
  int TransitionInfo; // r14d
  int v11; // r13d
  unsigned __int64 v12; // rbx
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // r8
  _DWORD *v18; // rax
  __int64 v19; // rcx
  __int128 v21; // [rsp+30h] [rbp-99h] BYREF
  _FILETIME FileTime; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-81h] BYREF
  __int64 v24; // [rsp+50h] [rbp-79h] BYREF
  _DWORD *v25; // [rsp+58h] [rbp-71h]
  _BYTE v26[20]; // [rsp+60h] [rbp-69h] BYREF
  int v27; // [rsp+74h] [rbp-55h]
  _BYTE v28[80]; // [rsp+80h] [rbp-49h] BYREF

  v25 = a6;
  v9 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 48);
  if ( !v9 )
    v9 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  if ( !v9 )
  {
    *a4 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
    return 0;
  }
  memset(v26, 0, sizeof(v26));
  v27 = 0;
  v21 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, v26, &v21);
  if ( TransitionInfo >= 0 )
  {
    SystemTimeToFileTime(a2, &FileTime);
    v11 = DWORD1(v21);
    v12 = *(_QWORD *)&v26[8];
    v13 = *(_QWORD *)v26 + 600000000LL * (HIDWORD(v21) - (int)v21);
    v24 = v13;
    v14 = *(_QWORD *)&v26[8] + 600000000LL * (DWORD2(v21) - DWORD1(v21));
    v23 = v14;
    if ( (unsigned int)CheckRuleRange(
                         (unsigned __int64 *)&FileTime,
                         (unsigned __int64 *)&v26[8],
                         &v23,
                         *(int *)&v26[16],
                         (unsigned __int64 *)v26,
                         (unsigned __int64 *)&v24) )
    {
      v15 = DWORD2(v21);
    }
    else
    {
      if ( !(unsigned int)CheckRuleRange(
                            (unsigned __int64 *)&FileTime,
                            (unsigned __int64 *)v26,
                            (unsigned __int64 *)&v24,
                            *(_DWORD *)&v26[16] == 0,
                            (unsigned __int64 *)&v26[8],
                            &v23) )
      {
        if ( (unsigned int)CanCheckPreviousEntry(a1, v16, v17) )
        {
          TransitionInfo = GetDstDataForPreviousYear(v19, v28);
          if ( TransitionInfo >= 0 )
            return (unsigned int)GetLastRuleOffset(v28, a4);
        }
        else
        {
          *a4 = v27;
        }
        return (unsigned int)TransitionInfo;
      }
      v12 = *(_QWORD *)v26;
      v14 = v13;
      v11 = v21;
      v15 = HIDWORD(v21);
    }
    TransitionInfo = 0;
    if ( v14 > *(_QWORD *)&FileTime )
    {
      if ( *(_QWORD *)&FileTime >= v12 )
      {
        *a4 = v15;
        return 262657;
      }
LABEL_16:
      *a4 = v11;
      return (unsigned int)TransitionInfo;
    }
    if ( v12 <= *(_QWORD *)&FileTime )
      goto LABEL_16;
    v18 = v25;
    *a4 = v15;
    if ( v18 )
      *v18 = v11;
    return 262656;
  }
  return (unsigned int)TransitionInfo;
}
