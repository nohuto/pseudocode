/*
 * XREFs of ?queryLockdownMode@?A0x539c20e3@@YA?AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z @ 0x1800544C4
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x1800543AC (IsStartScreenFilterEnabled.c)
 * Callees:
 *     ?isAssignedAccessUser@?A0x539c20e3@@YA_NPEAX@Z @ 0x1800543DC (-isAssignedAccessUser@-A0x539c20e3@@YA_NPEAX@Z.c)
 *     ?isIndustrySku@?A0x539c20e3@@YA_NXZ @ 0x180054608 (-isIndustrySku@-A0x539c20e3@@YA_NXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?isAdministrator@?A0x539c20e3@@YA_NPEAX@Z @ 0x18050376C (-isAdministrator@-A0x539c20e3@@YA_NPEAX@Z.c)
 *     ?isFeatureWmiRegistered@?A0x539c20e3@@YA_NW4_LOCKDOWN_FEATURE@1@@Z @ 0x1805037BC (-isFeatureWmiRegistered@-A0x539c20e3@@YA_NW4_LOCKDOWN_FEATURE@1@@Z.c)
 */

__int64 __fastcall `anonymous namespace'::queryLockdownMode(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  HANDLE CurrentProcess; // rax
  void *v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // r9d
  _anonymous_namespace_ *v8; // rbx
  _anonymous_namespace_ *v9; // rcx
  unsigned int v10; // ebx
  void *v12; // rdx
  int v13; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  TokenHandle = 0LL;
  v13 = 0;
  SHRegGetBOOLWithREGSAM(
    -2147483646,
    (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    (unsigned int)L"LaunchUserOOBE",
    a4,
    (__int64)&v13);
  if ( v13 )
  {
    v10 = 1;
    goto LABEL_7;
  }
  if ( TokenHandle )
  {
    SetLastError(0x4DFu);
    goto LABEL_6;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 0x20028u, &TokenHandle) )
    goto LABEL_6;
  v8 = (_anonymous_namespace_ *)TokenHandle;
  if ( `anonymous namespace'::isAssignedAccessUser(TokenHandle, v5, v6, v7) )
  {
    v10 = 2;
    goto LABEL_7;
  }
  if ( !`anonymous namespace'::isIndustrySku(v9) || !(unsigned __int8)`anonymous namespace'::isFeatureWmiRegistered() )
  {
LABEL_6:
    v10 = 0;
    goto LABEL_7;
  }
  if ( `anonymous namespace'::isAdministrator(v8, v12) )
    v10 = 4;
  else
    v10 = 3;
LABEL_7:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v10;
}
