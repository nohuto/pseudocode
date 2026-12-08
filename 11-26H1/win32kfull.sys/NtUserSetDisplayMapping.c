/*
 * XREFs of NtUserSetDisplayMapping
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _SetDisplayMapping
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetDisplayMapping(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  struct tagTHREADINFO *v6; // rax
  char v7; // al
  struct tagTHREADINFO *v8; // rax
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  int v16; // edx
  __int64 v17; // rsi
  _BYTE v18[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+28h] [rbp-30h]
  _DWORD v20[4]; // [rsp+30h] [rbp-28h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = 0;
  v18[0] = 0;
  v19 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v18, v5);
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = PtiCurrent();
    v7 = UIPrivilegeIsolation::MeetsUIPIThreshold(
           (*((_QWORD *)v6 + 57) + 304LL) & -(__int64)(*((_QWORD *)v6 + 57) != 0LL),
           0x2000LL);
  }
  else
  {
    v20[0] = 0x2000;
    v20[2] = 0;
    v20[1] = -1;
    v13 = PtiCurrent();
    v7 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v13 + 57) + 304LL, (__int64)v20, 0LL);
  }
  if ( !v7 )
  {
    v8 = PtiCurrent();
    EtwTraceUIPISystemError(*((_QWORD *)v8 + 57), 0LL, 10LL);
LABEL_5:
    v9 = 5;
LABEL_6:
    UserSetLastError(v9);
    goto LABEL_7;
  }
  v14 = HMValidateHandleWithDescriptor(a1, 0x13u, 0);
  v15 = v14;
  if ( !v14 || (*(_DWORD *)(v14 + 184) & 0x80u) == 0 )
  {
    UserSetLastError(6);
    v9 = 6;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v14 + 168) & 0x2000) != 0 )
  {
    UserSetLastError(5);
    goto LABEL_5;
  }
  v16 = *(_DWORD *)(*(_QWORD *)(v14 + 480) + 24LL);
  if ( v16 == 6 || v16 == 7 )
  {
    goto LABEL_5;
  }
  v17 = ValidateHmonitor(a2);
  if ( v17 )
  {
    v4 = 1;
    if ( ValidateHmonitorNoRip(*(_QWORD *)(v15 + 1360)) != v17 )
    {
      v4 = SetDisplayMapping(*(_QWORD *)(v15 + 480), v17);
    }
    *(_DWORD *)(v15 + 1368) = 1;
  }
LABEL_7:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}
