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
  __int64 v6; // r8
  __int64 v7; // r9
  struct tagTHREADINFO *v8; // rax
  char v9; // al
  struct tagTHREADINFO *v10; // rax
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdi
  int v18; // edx
  __int64 v19; // rsi
  _BYTE v20[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+28h] [rbp-30h]
  _DWORD v22[4]; // [rsp+30h] [rbp-28h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = 0;
  v20[0] = 0;
  v21 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v20, v5, v6, v7);
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = PtiCurrent();
    v9 = UIPrivilegeIsolation::MeetsUIPIThreshold(
           (*((_QWORD *)v8 + 57) + 304LL) & -(__int64)(*((_QWORD *)v8 + 57) != 0LL),
           0x2000LL);
  }
  else
  {
    v22[0] = 0x2000;
    v22[2] = 0;
    v22[1] = -1;
    v15 = PtiCurrent();
    v9 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v15 + 57) + 304LL, (__int64)v22, 0LL);
  }
  if ( !v9 )
  {
    v10 = PtiCurrent();
    EtwTraceUIPISystemError(*((_QWORD *)v10 + 57), 0LL, 10LL);
LABEL_5:
    v11 = 5;
LABEL_6:
    UserSetLastError(v11);
    goto LABEL_7;
  }
  v16 = HMValidateHandleWithDescriptor(a1, 0x13u, 0);
  v17 = v16;
  if ( !v16 || (*(_DWORD *)(v16 + 184) & 0x80u) == 0 )
  {
    UserSetLastError(6);
    v11 = 6;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v16 + 168) & 0x2000) != 0 )
  {
    UserSetLastError(5);
    goto LABEL_5;
  }
  v18 = *(_DWORD *)(*(_QWORD *)(v16 + 480) + 24LL);
  if ( v18 == 6 || v18 == 7 )
  {
    goto LABEL_5;
  }
  v19 = ValidateHmonitor(a2);
  if ( v19 )
  {
    v4 = 1;
    if ( ValidateHmonitorNoRip(*(_QWORD *)(v17 + 1360)) != v19 )
    {
      v4 = SetDisplayMapping(*(_QWORD *)(v17 + 480), v19);
    }
    *(_DWORD *)(v17 + 1368) = 1;
  }
LABEL_7:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
  UserSessionSwitchLeaveCrit(v13, v12);
  return v4;
}
