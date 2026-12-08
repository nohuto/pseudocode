/*
 * XREFs of NtUserSetCalibrationData
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _SetCalibrationData
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetCalibrationData(__int64 a1, unsigned int a2, volatile void *a3, int a4)
{
  SIZE_T v5; // rsi
  void *v7; // rdi
  __int64 v8; // rdx
  struct tagTHREADINFO *v9; // rax
  char v10; // al
  struct tagTHREADINFO *v11; // rax
  int v12; // ecx
  struct tagTHREADINFO *v13; // rax
  struct tagTHREADINFO *v14; // rax
  char v15; // al
  __int64 v16; // rax
  __int64 v17; // rbx
  int v18; // ebx
  struct tagTHREADINFO *v19; // rax
  int v20; // eax
  __int64 CurrentProcessWow64Process; // rax
  void *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  _BYTE v27[16]; // [rsp+38h] [rbp-50h] BYREF
  int v28; // [rsp+48h] [rbp-40h] BYREF
  int v29; // [rsp+4Ch] [rbp-3Ch]
  int v30; // [rsp+50h] [rbp-38h]

  v5 = a2;
  v7 = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v27, v8);
  if ( !a1 || (unsigned int)(a4 - 1) > 2 )
  {
    goto LABEL_35;
  }
  if ( (_DWORD)v5 )
  {
    if ( !a3 )
    {
      goto LABEL_35;
    }
  }
  else if ( a3 || a4 == 1 )
  {
    goto LABEL_35;
  }
  if ( a4 == 3 )
  {
    if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = PtiCurrent();
      v15 = UIPrivilegeIsolation::MeetsUIPIThreshold(
              (*((_QWORD *)v14 + 57) + 304LL) & -(__int64)(*((_QWORD *)v14 + 57) != 0LL),
              0x2000LL);
    }
    else
    {
      v28 = 0x2000;
      v29 = -1;
      v30 = 0;
      v19 = PtiCurrent();
      v15 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v19 + 57) + 304LL, (__int64)&v28, 0LL);
    }
    if ( !v15 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = PtiCurrent();
      v10 = UIPrivilegeIsolation::MeetsUIPIThreshold(
              (*((_QWORD *)v9 + 57) + 304LL) & -(__int64)(*((_QWORD *)v9 + 57) != 0LL),
              12288LL);
    }
    else
    {
      v28 = 12288;
      v29 = -1;
      v30 = 0;
      v13 = PtiCurrent();
      v10 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v13 + 57) + 304LL, (__int64)&v28, 0LL);
    }
    if ( !v10 )
    {
LABEL_12:
      v11 = PtiCurrent();
      EtwTraceUIPISystemError(*((_QWORD *)v11 + 57), 0LL, 11LL);
      v12 = 5;
LABEL_36:
      v18 = 0;
      UserSetLastError(v12);
      goto LABEL_37;
    }
  }
  if ( (unsigned int)v5 > 0xCA0 )
  {
LABEL_35:
    v12 = 87;
    goto LABEL_36;
  }
  v16 = HMValidateHandleWithDescriptor(a1, 0x13u, 0);
  v17 = v16;
  if ( !v16 )
  {
LABEL_31:
    UserSetLastError(6);
    v18 = 0;
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(v16 + 168) & 0x2000) == 0 )
  {
    if ( (*(_DWORD *)(v16 + 184) & 0x80u) != 0 )
    {
      v20 = *(_DWORD *)(*(_QWORD *)(v16 + 480) + 24LL);
      if ( v20 != 6 && v20 != 7 )
      {
        if ( a3 )
        {
          CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
          ProbeForRead(a3, v5, CurrentProcessWow64Process != 0 ? 1 : 4);
          v22 = (void *)Win32AllocPoolWithQuotaZInit(v5, 1633907541LL);
          v7 = v22;
          if ( !v22 )
          {
            ExRaiseStatus(STATUS_NO_MEMORY);
          }
          memmove(v22, (const void *)a3, v5);
        }
        v18 = SetCalibrationData(v17, v5, v7, a4);
        goto LABEL_32;
      }
    }
    goto LABEL_31;
  }
  UserSetLastError(6);
  v18 = 0;
  UserSetLastError(0);
LABEL_32:
  if ( v7 && !v18 )
  {
    Win32FreePool(v7);
  }
LABEL_37:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v27);
  UserSessionSwitchLeaveCrit(v24, v23);
  return v18;
}
