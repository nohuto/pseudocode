/*
 * XREFs of _RegisterDManipHook
 * Callers:
 *     NtUserRegisterDManipHook
 * Callees:
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     AddHmodDependency
 *     GetHmodTableIndex
 *     RtlStringCopyWorkerW
 *     UserSetLastError
 */

__int64 RegisterDManipHook()
{
  __int64 v0; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rbx
  const wchar_t *NtSystemRoot; // rax
  size_t *v7; // r8
  __int64 v8; // rdx
  const unsigned __int16 *v9; // r8
  int HmodTableIndex; // eax
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  size_t v17; // [rsp+20h] [rbp-238h]
  wchar_t pszDest[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned __int8)IsRestricted((__int64)KeGetCurrentThread()) )
  {
    goto LABEL_17;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v0);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( *(_DWORD *)(CurrentProcessWin32Process + 768) != luidSystem[0] )
  {
    goto LABEL_17;
  }
  v2 = PsGetCurrentProcessWin32Process(*(_QWORD *)luidSystem);
  if ( v2 )
  {
    v2 &= -(__int64)(*(_QWORD *)v2 != 0LL);
  }
  if ( *(_DWORD *)(v2 + 772) != luidSystem[1] || !(unsigned __int8)HasTcbPrivilege() )
  {
LABEL_17:
    v11 = 5;
    goto LABEL_18;
  }
  UserSessionState = W32GetUserSessionState(v4, v3);
  NtSystemRoot = RtlGetNtSystemRoot();
  if ( RtlStringCopyWorkerW(pszDest, 0x82uLL, v7, NtSystemRoot, v17) < 0 || RtlStringCbCatW(pszDest, v8, v9) < 0 )
  {
    v11 = 3;
    goto LABEL_18;
  }
  RtlStringCchCopyW((char *)(UserSessionState + 66396), 260LL, (char *)pszDest);
  HmodTableIndex = GetHmodTableIndex((__int64)pszDest);
  *(_DWORD *)(UserSessionState + 66392) = HmodTableIndex;
  if ( HmodTableIndex == -1 )
  {
    v11 = 126;
LABEL_18:
    UserSetLastError(v11);
    return 0LL;
  }
  AddHmodDependency(HmodTableIndex);
  v13 = PsGetCurrentProcessWin32Process(v12);
  if ( v13 )
  {
    v15 = -*(_QWORD *)v13;
    v14 = -(__int64)(*(_QWORD *)v13 != 0LL);
    v13 &= v14;
  }
  *(_QWORD *)(UserSessionState + 65312) = v13;
  _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v15, v14) + 21040), 0x10u);
  return 1LL;
}
