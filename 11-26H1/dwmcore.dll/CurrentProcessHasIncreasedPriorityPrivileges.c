/*
 * XREFs of ?CurrentProcessHasIncreasedPriorityPrivileges@@YA_NXZ
 * Callers:
 *     ?CreateD3D11Device@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_N1PEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAPEAUID3D11Device1@@@Z
 * Callees:
 *     __security_check_cookie
 */

char CurrentProcessHasIncreasedPriorityPrivileges(void)
{
  HANDLE CurrentProcess; // rax
  char v1; // di
  BOOL v2; // ebx
  BOOL pfResult; // [rsp+20h] [rbp-40h] BYREF
  HANDLE TokenHandle; // [rsp+28h] [rbp-38h] BYREF
  _LUID Luid; // [rsp+30h] [rbp-30h] BYREF
  DWORD v7; // [rsp+38h] [rbp-28h]
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+40h] [rbp-20h] BYREF

  Luid = 0LL;
  v7 = 2;
  if ( !LookupPrivilegeValueW(0LL, L"SeIncreaseBasePriorityPrivilege", &Luid) )
  {
    return 0;
  }
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    return 0;
  }
  v1 = 1;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Luid = Luid;
  RequiredPrivileges.Privilege[0].Attributes = v7;
  pfResult = 0;
  v2 = PrivilegeCheck(TokenHandle, &RequiredPrivileges, &pfResult);
  CloseHandle(TokenHandle);
  if ( !v2 || !pfResult )
  {
    return 0;
  }
  return v1;
}
