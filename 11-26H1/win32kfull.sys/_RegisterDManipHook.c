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
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 UserSessionState; // rbx
  const wchar_t *NtSystemRoot; // rax
  size_t *v8; // r8
  __int64 v9; // rdx
  const unsigned __int16 *v10; // r8
  int HmodTableIndex; // eax
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  size_t v19; // [rsp+20h] [rbp-238h]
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
    v12 = 5;
    goto LABEL_18;
  }
  UserSessionState = W32GetUserSessionState(v4, v3, v5);
  NtSystemRoot = RtlGetNtSystemRoot();
  if ( RtlStringCopyWorkerW(pszDest, 0x82uLL, v8, NtSystemRoot, v19) < 0 || RtlStringCbCatW(pszDest, v9, v10) < 0 )
  {
    v12 = 3;
    goto LABEL_18;
  }
  RtlStringCchCopyW((char *)(UserSessionState + 66396), 260LL, (char *)pszDest);
  HmodTableIndex = GetHmodTableIndex((__int64)pszDest);
  *(_DWORD *)(UserSessionState + 66392) = HmodTableIndex;
  if ( HmodTableIndex == -1 )
  {
    v12 = 126;
LABEL_18:
    UserSetLastError(v12);
    return 0LL;
  }
  AddHmodDependency(HmodTableIndex);
  v14 = PsGetCurrentProcessWin32Process(v13);
  if ( v14 )
  {
    v16 = -*(_QWORD *)v14;
    v15 = -(__int64)(*(_QWORD *)v14 != 0LL);
    v14 &= v15;
  }
  *(_QWORD *)(UserSessionState + 65312) = v14;
  _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v16, v15, v17) + 21040), 0x10u);
  return 1LL;
}
