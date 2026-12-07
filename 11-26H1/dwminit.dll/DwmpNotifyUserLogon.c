/*
 * XREFs of DwmpNotifyUserLogon
 * Callers:
 *     <none>
 * Callees:
 *     ?DoStackCaptureDirect@@YAXJI@Z
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 */

__int64 __fastcall DwmpNotifyUserLogon(HANDLE hToken)
{
  int v2; // ebx
  REGSAM v3; // edi
  BOOL v4; // esi
  CApiPortClient *v5; // rcx
  HKEY v6; // r14
  HANDLE v7; // rbx
  HANDLE v8; // rax
  signed __int32 v9; // eax
  int v10; // edx
  int v11; // ecx
  HKEY v12; // rdi
  HANDLE v13; // rbx
  HANDLE v14; // rax
  signed __int32 v15; // eax
  HKEY v16; // rdi
  HANDLE v17; // rbx
  HANDLE CurrentProcess; // rax
  signed __int32 LastError; // eax
  int v20; // eax
  HKEY v22; // [rsp+40h] [rbp-40h] BYREF
  __int128 TargetHandle; // [rsp+48h] [rbp-38h] BYREF
  HANDLE v24; // [rsp+58h] [rbp-28h] BYREF
  int v25; // [rsp+60h] [rbp-20h] BYREF
  __int128 v26; // [rsp+64h] [rbp-1Ch]
  HANDLE v27; // [rsp+74h] [rbp-Ch]
  BOOL v28; // [rsp+7Ch] [rbp-4h]
  HKEY phkResult; // [rsp+C8h] [rbp+48h] BYREF
  HKEY v30; // [rsp+D0h] [rbp+50h] BYREF
  HKEY v31; // [rsp+D8h] [rbp+58h] BYREF

  v30 = 0LL;
  v2 = 0;
  TargetHandle = 0uLL;
  v31 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  AcquireSRWLockShared(&gDwmStateLock);
  if ( ghDwmProcess )
  {
    phkResult = 0LL;
    v3 = 131097;
    v4 = 0;
    if ( hToken )
    {
      v4 = ImpersonateLoggedOnUser(hToken);
      if ( v4 )
      {
        v3 = 131103;
      }
    }
    if ( !RegOpenCurrentUser(v3, &phkResult) )
    {
      RegOpenKeyExW(phkResult, L"Software\\Microsoft\\Windows\\DWM", 0, v3, &v30);
      RegOpenKeyExW(phkResult, L"Software\\Policies\\Microsoft\\Windows\\DWM", 0, 0x20019u, &v31);
      RegOpenKeyExW(phkResult, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize", 0, 0x20019u, &v22);
      CloseHandle(phkResult);
    }
    if ( v4 )
    {
      RevertToSelf();
    }
    v6 = v30;
    if ( !v30
      || (v30 = 0LL,
          SetLastError(0),
          v7 = ghDwmProcess,
          v8 = GetCurrentProcess(),
          DuplicateHandle(v8, v6, v7, (LPHANDLE)&TargetHandle, v3, 0, 1u)) )
    {
      v12 = v31;
      if ( !v31
        || (v31 = 0LL,
            SetLastError(0),
            v13 = ghDwmProcess,
            v14 = GetCurrentProcess(),
            DuplicateHandle(v14, v12, v13, (LPHANDLE)&TargetHandle + 1, 0x20019u, 0, 1u)) )
      {
        v16 = v22;
        if ( !v22
          || (v22 = 0LL,
              SetLastError(0),
              v17 = ghDwmProcess,
              CurrentProcess = GetCurrentProcess(),
              DuplicateHandle(CurrentProcess, v16, v17, &v24, 0x20019u, 0, 1u)) )
        {
          v25 = 536870914;
          v28 = !v4;
          v26 = TargetHandle;
          v27 = v24;
          v20 = CApiPortClient::SendNotification(v5, (_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)&v25);
          v2 = v20;
          if ( v20 >= 0 )
          {
            goto LABEL_30;
          }
          v10 = 1768;
          v11 = v20;
          goto LABEL_29;
        }
        LastError = GetLastError();
        v2 = LastError;
        if ( LastError > 0 )
        {
          v2 = (unsigned __int16)LastError | 0x80070000;
        }
        v10 = 1762;
      }
      else
      {
        v15 = GetLastError();
        v2 = v15;
        if ( v15 > 0 )
        {
          v2 = (unsigned __int16)v15 | 0x80070000;
        }
        v10 = 1744;
      }
    }
    else
    {
      v9 = GetLastError();
      v2 = v9;
      if ( v9 > 0 )
      {
        v2 = (unsigned __int16)v9 | 0x80070000;
      }
      v10 = 1726;
    }
    if ( v2 >= 0 )
    {
      v2 = -2003304445;
    }
    v11 = v2;
LABEL_29:
    DoStackCaptureDirect(v11, v10);
  }
LABEL_30:
  TraceLoggingWriteEtw(7, v2, 0);
  ReleaseSRWLockShared(&gDwmStateLock);
  if ( v30 )
  {
    CloseHandle(v30);
  }
  if ( v31 )
  {
    CloseHandle(v31);
  }
  if ( v22 )
  {
    CloseHandle(v22);
  }
  return (unsigned int)v2;
}
