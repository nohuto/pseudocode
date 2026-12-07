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
  __int64 v9; // r8
  __int64 v10; // r9
  struct tagTHREADINFO *v11; // rax
  char v12; // al
  struct tagTHREADINFO *v13; // rax
  int v14; // ecx
  struct tagTHREADINFO *v15; // rax
  struct tagTHREADINFO *v16; // rax
  char v17; // al
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // ebx
  struct tagTHREADINFO *v21; // rax
  int v22; // eax
  __int64 CurrentProcessWow64Process; // rax
  void *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  _BYTE v29[16]; // [rsp+38h] [rbp-50h] BYREF
  int v30; // [rsp+48h] [rbp-40h] BYREF
  int v31; // [rsp+4Ch] [rbp-3Ch]
  int v32; // [rsp+50h] [rbp-38h]

  v5 = a2;
  v7 = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v29, v8, v9, v10);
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
      v16 = PtiCurrent();
      v17 = UIPrivilegeIsolation::MeetsUIPIThreshold(
              (*((_QWORD *)v16 + 57) + 304LL) & -(__int64)(*((_QWORD *)v16 + 57) != 0LL),
              0x2000LL);
    }
    else
    {
      v30 = 0x2000;
      v31 = -1;
      v32 = 0;
      v21 = PtiCurrent();
      v17 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v21 + 57) + 304LL, (__int64)&v30, 0LL);
    }
    if ( !v17 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = PtiCurrent();
      v12 = UIPrivilegeIsolation::MeetsUIPIThreshold(
              (*((_QWORD *)v11 + 57) + 304LL) & -(__int64)(*((_QWORD *)v11 + 57) != 0LL),
              12288LL);
    }
    else
    {
      v30 = 12288;
      v31 = -1;
      v32 = 0;
      v15 = PtiCurrent();
      v12 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v15 + 57) + 304LL, (__int64)&v30, 0LL);
    }
    if ( !v12 )
    {
LABEL_12:
      v13 = PtiCurrent();
      EtwTraceUIPISystemError(*((_QWORD *)v13 + 57), 0LL, 11LL);
      v14 = 5;
LABEL_36:
      v20 = 0;
      UserSetLastError(v14);
      goto LABEL_37;
    }
  }
  if ( (unsigned int)v5 > 0xCA0 )
  {
LABEL_35:
    v14 = 87;
    goto LABEL_36;
  }
  v18 = HMValidateHandleWithDescriptor(a1, 0x13u, 0);
  v19 = v18;
  if ( !v18 )
  {
LABEL_31:
    UserSetLastError(6);
    v20 = 0;
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(v18 + 168) & 0x2000) == 0 )
  {
    if ( (*(_DWORD *)(v18 + 184) & 0x80u) != 0 )
    {
      v22 = *(_DWORD *)(*(_QWORD *)(v18 + 480) + 24LL);
      if ( v22 != 6 && v22 != 7 )
      {
        if ( a3 )
        {
          CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
          ProbeForRead(a3, v5, CurrentProcessWow64Process != 0 ? 1 : 4);
          v24 = (void *)Win32AllocPoolWithQuotaZInit(v5, 1633907541LL);
          v7 = v24;
          if ( !v24 )
          {
            ExRaiseStatus(STATUS_NO_MEMORY);
          }
          memmove(v24, (const void *)a3, v5);
        }
        v20 = SetCalibrationData(v19, v5, v7, a4);
        goto LABEL_32;
      }
    }
    goto LABEL_31;
  }
  UserSetLastError(6);
  v20 = 0;
  UserSetLastError(0);
LABEL_32:
  if ( v7 && !v20 )
  {
    Win32FreePool(v7);
  }
LABEL_37:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v29);
  UserSessionSwitchLeaveCrit(v26, v25);
  return v20;
}
