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
  __int64 v6; // rcx
  __int64 (*v7)(void); // rax
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct _EPROCESS **v18; // r9
  __int64 CurrentProcessWow64Process; // rax
  void *v20; // rcx
  __int64 i; // r8
  __int64 j; // rsi
  NTSTATUS v23; // eax
  unsigned __int8 v24; // al
  ULONG v25; // ebx
  bool v26; // zf
  void **v28; // rsi
  int v29; // ecx
  volatile void *Address; // [rsp+30h] [rbp-178h] BYREF
  int v31; // [rsp+38h] [rbp-170h]
  _DWORD Buffer[3]; // [rsp+4Ch] [rbp-15Ch] BYREF
  __int64 v33; // [rsp+58h] [rbp-150h]
  HANDLE Handle[32]; // [rsp+70h] [rbp-138h] BYREF

  v3 = v1;
  Address = v2;
  v5 = 0LL;
  memset(Handle, 0, sizeof(Handle));
  v7 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48) + 4776LL);
  if ( v7 )
  {
    v9 = v7();
  }
  else
  {
    v9 = 50;
  }
  if ( !v9 )
  {
    Buffer[0] = 0;
    EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&Buffer[1], 0LL, v8);
    v13 = ValidateHwndEx((__int64)WindowHandle, 1LL, 0LL);
    if ( !v13 )
    {
      v25 = 0;
LABEL_25:
      UserSessionSwitchLeaveCritWithNonPaged((__int64)v11, v10, v12);
      return v25;
    }
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&Buffer[1]);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( *(_QWORD *)(*(_QWORD *)(v13 + 16) + 456LL) == CurrentProcessWin32Process
      && GetTopLevelWindow(v13) == (__int64 (__fastcall *)(__int64))v13
      && (unsigned int)v3 <= 0x20 )
    {
      if ( !(_DWORD)v3 )
      {
LABEL_19:
        v24 = GroupedProcessForegroundBoost::Update(
                (unsigned __int64 **)v13,
                (struct tagWND *)(unsigned int)v3,
                v5,
                v18);
        v25 = v24;
        if ( !v24 && (_DWORD)v3 )
        {
          v28 = (void **)v5;
          do
          {
            v11 = *v28;
            if ( *v28 )
            {
              ObfDereferenceObject(v11);
            }
            ++v28;
            --v3;
          }
          while ( v3 );
        }
LABEL_20:
        if ( v5 )
        {
          GreDeleteFastMutex((char *)v5);
        }
        v26 = LOBYTE(Buffer[1]) == 0;
        goto LABEL_23;
      }
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v17, v16);
      ProbeForRead(Address, 8 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v31 = i;
        if ( (unsigned int)i >= (unsigned int)v3 )
        {
          break;
        }
        v20 = (void *)*((_QWORD *)Address + i);
        Handle[i] = v20;
      }
      v5 = (struct _EPROCESS **)Win32AllocPoolWithQuotaZInitImpl((__int64)v20, 8 * v3, 1734767445LL);
      if ( v5 )
      {
        for ( j = 0LL; (unsigned int)j < (unsigned int)v3; j = (unsigned int)(j + 1) )
        {
          Address = 0LL;
          v23 = ObReferenceObjectByHandle(Handle[j], 0x200u, (POBJECT_TYPE)PsProcessType, 1, (PVOID *)&Address, 0LL);
          v5[j] = (struct _EPROCESS *)Address;
          if ( v23 < 0 )
          {
            while ( (_DWORD)j )
            {
              LODWORD(j) = j - 1;
              ObfDereferenceObject(v5[(unsigned int)j]);
            }
            v25 = 0;
            UserSetLastError(87);
            goto LABEL_20;
          }
        }
        goto LABEL_19;
      }
      v29 = 8;
    }
    else
    {
      v29 = 87;
    }
    v25 = 0;
    UserSetLastError(v29);
    v26 = LOBYTE(Buffer[1]) == 0;
LABEL_23:
    if ( !v26 )
    {
      --*(_DWORD *)(v33 + 28);
    }
    goto LABEL_25;
  }
  UserSetLastError(v9);
  return 0;
}
