/*
 * XREFs of NtUserSetAdditionalForegroundBoostProcesses
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     memset
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     ValidateHwndEx
 */

ULONG NtUserSetAdditionalForegroundBoostProcesses(HWND WindowHandle)
{
  unsigned int v1; // edx
  volatile void *v2; // r8
  __int64 v3; // r15
  struct _EPROCESS **v5; // r14
  __int64 (*v6)(void); // rax
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  void *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct _EPROCESS **v17; // r9
  __int64 CurrentProcessWow64Process; // rax
  void *v19; // rcx
  __int64 i; // r8
  __int64 j; // rsi
  NTSTATUS v22; // eax
  unsigned __int8 v23; // al
  ULONG v24; // ebx
  bool v25; // zf
  void **v27; // rsi
  int v28; // ecx
  volatile void *Address; // [rsp+30h] [rbp-178h] BYREF
  int v30; // [rsp+38h] [rbp-170h]
  _DWORD Buffer[3]; // [rsp+4Ch] [rbp-15Ch] BYREF
  __int64 v32; // [rsp+58h] [rbp-150h]
  HANDLE Handle[32]; // [rsp+70h] [rbp-138h] BYREF

  v3 = v1;
  Address = v2;
  v5 = 0LL;
  memset(Handle, 0, sizeof(Handle));
  v6 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4776LL);
  if ( v6 )
  {
    v8 = v6();
  }
  else
  {
    v8 = 50;
  }
  if ( !v8 )
  {
    Buffer[0] = 0;
    EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&Buffer[1], 0LL, v7);
    v12 = ValidateHwndEx((__int64)WindowHandle, 1LL, 0LL);
    if ( !v12 )
    {
      v24 = 0;
LABEL_25:
      UserSessionSwitchLeaveCritWithNonPaged((__int64)v10, v9, v11);
      return v24;
    }
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&Buffer[1]);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( *(_QWORD *)(*(_QWORD *)(v12 + 16) + 456LL) == CurrentProcessWin32Process
      && GetTopLevelWindow(v12) == (__int64 (__fastcall *)(__int64))v12
      && (unsigned int)v3 <= 0x20 )
    {
      if ( !(_DWORD)v3 )
      {
LABEL_19:
        v23 = GroupedProcessForegroundBoost::Update(
                (unsigned __int64 **)v12,
                (struct tagWND *)(unsigned int)v3,
                v5,
                v17);
        v24 = v23;
        if ( !v23 && (_DWORD)v3 )
        {
          v27 = (void **)v5;
          do
          {
            v10 = *v27;
            if ( *v27 )
            {
              ObfDereferenceObject(v10);
            }
            ++v27;
            --v3;
          }
          while ( v3 );
        }
LABEL_20:
        if ( v5 )
        {
          GreDeleteFastMutex((char *)v5);
        }
        v25 = LOBYTE(Buffer[1]) == 0;
        goto LABEL_23;
      }
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v16, v15);
      ProbeForRead(Address, 8 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v30 = i;
        if ( (unsigned int)i >= (unsigned int)v3 )
        {
          break;
        }
        v19 = (void *)*((_QWORD *)Address + i);
        Handle[i] = v19;
      }
      v5 = (struct _EPROCESS **)Win32AllocPoolWithQuotaZInitImpl((__int64)v19, 8 * v3, 1734767445LL);
      if ( v5 )
      {
        for ( j = 0LL; (unsigned int)j < (unsigned int)v3; j = (unsigned int)(j + 1) )
        {
          Address = 0LL;
          v22 = ObReferenceObjectByHandle(Handle[j], 0x200u, (POBJECT_TYPE)PsProcessType, 1, (PVOID *)&Address, 0LL);
          v5[j] = (struct _EPROCESS *)Address;
          if ( v22 < 0 )
          {
            while ( (_DWORD)j )
            {
              LODWORD(j) = j - 1;
              ObfDereferenceObject(v5[(unsigned int)j]);
            }
            v24 = 0;
            UserSetLastError(87);
            goto LABEL_20;
          }
        }
        goto LABEL_19;
      }
      v28 = 8;
    }
    else
    {
      v28 = 87;
    }
    v24 = 0;
    UserSetLastError(v28);
    v25 = LOBYTE(Buffer[1]) == 0;
LABEL_23:
    if ( !v25 )
    {
      --*(_DWORD *)(v32 + 28);
    }
    goto LABEL_25;
  }
  UserSetLastError(v8);
  return 0;
}
