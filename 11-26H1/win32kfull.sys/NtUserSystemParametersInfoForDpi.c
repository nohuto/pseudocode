/*
 * XREFs of NtUserSystemParametersInfoForDpi
 * Callers:
 *     <none>
 * Callees:
 *     _SystemParametersInfoForDpi
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSystemParametersInfoForDpi(int a1, int a2, unsigned int *a3, __int64 a4, unsigned int a5)
{
  unsigned int v8; // eax
  size_t v9; // rsi
  __int64 CurrentProcessWow64Process; // rax
  _DWORD *v11; // rax
  __int64 v12; // r9
  void *v13; // rdi
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int *Address; // [rsp+58h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  if ( !a5 || !a3 )
  {
    goto LABEL_12;
  }
  switch ( a1 )
  {
    case 41:
      v8 = 504;
      break;
    case 31:
      v8 = 92;
      break;
    case 45:
      v8 = 108;
      break;
    default:
      goto LABEL_12;
  }
  if ( a2 != v8 )
  {
LABEL_12:
    v15 = 0;
    UserSetLastError(87);
    goto LABEL_9;
  }
  Address = a3;
  v9 = v8;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForWrite(a3, (unsigned int)v9, CurrentProcessWow64Process != 0 ? 1 : 4);
  v11 = (_DWORD *)Win32AllocPoolWithQuotaZInit((unsigned int)v9, 2037674837LL);
  v13 = v11;
  if ( !v11 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  v14 = *Address;
  *v11 = v14;
  v15 = SystemParametersInfoForDpi(a1, v14, v11, v12, a5);
  memmove(Address, v13, v9);
  Win32FreePool(v13);
LABEL_9:
  UserSessionSwitchLeaveCrit(v17, v16);
  return v15;
}
