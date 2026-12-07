/*
 * XREFs of NtUserGetWindowFeedbackSetting
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?ProbeAlignment@?$UserModePointer@I@@QEBAX_KK@Z
 *     FeedbackGetWindowSetting
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetWindowFeedbackSetting(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        _DWORD *Address)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r12
  int WindowSetting; // ebx
  unsigned int ULongFromUser; // esi
  _DWORD *v14; // rdi
  __int64 v16[4]; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+44h] [rbp-24h]
  unsigned int *v18; // [rsp+88h] [rbp+20h] BYREF

  v18 = a4;
  EnterLeaveCritShared::EnterLeaveCritShared(v16, 1LL);
  v11 = ValidateHwnd(a1);
  if ( v11 )
  {
    if ( a2 && a2 <= 13 && a4 && (a3 & 0xFFFFFFFE) == 0 )
    {
      UserModePointer<unsigned int>::ProbeAlignment(&v18);
      ULongFromUser = RtlReadULongFromUser(a4);
      if ( ULongFromUser != 4 )
      {
        UserModePointer<unsigned int>::ProbeAlignment(&v18);
        RtlWriteULongToUser(a4, 4);
      }
      v14 = Address;
      if ( Address && ULongFromUser < 4 )
      {
        WindowSetting = 0;
        v17 = 0;
        UserSetLastError(122);
      }
      else
      {
        LODWORD(v16[0]) = 0;
        WindowSetting = FeedbackGetWindowSetting(v11, a2, a3, v16);
        if ( v14 )
        {
          ProbeForWrite(v14, 4uLL, 4u);
          v10 = LODWORD(v16[0]);
          *v14 = v16[0];
        }
      }
    }
    else
    {
      WindowSetting = 0;
      UserSetLastError(87);
    }
  }
  else
  {
    WindowSetting = 0;
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return WindowSetting;
}
