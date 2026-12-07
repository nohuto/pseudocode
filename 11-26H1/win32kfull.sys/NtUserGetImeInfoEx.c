/*
 * XREFs of NtUserGetImeInfoEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetImeInfoEx@@YAHPEAUtagWINDOWSTATION@@PEAUtagIMEINFOEX@@W4_IMEINFOEXCLASS@@@Z
 *     __security_check_cookie
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetImeInfoEx(volatile void *a1, int a2)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  _OWORD *v6; // rax
  wchar_t *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rcx
  int ImeInfo; // ebx
  _OWORD *v13; // rcx
  wchar_t *v14; // rdx
  __int64 v17[3]; // [rsp+28h] [rbp-190h] BYREF
  wchar_t v18[176]; // [rsp+40h] [rbp-178h] BYREF

  memset_0(v18, 0, sizeof(v18));
  EnterLeaveCritShared::EnterLeaveCritShared(v17, 1LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v4, v3, v5) + 21040) & 4) != 0 )
  {
    ProbeForWrite(a1, 0x160uLL, 1u);
    v6 = a1;
    v7 = v18;
    v8 = 2LL;
    v9 = 2LL;
    do
    {
      *(_OWORD *)v7 = *v6;
      *((_OWORD *)v7 + 1) = v6[1];
      *((_OWORD *)v7 + 2) = v6[2];
      *((_OWORD *)v7 + 3) = v6[3];
      *((_OWORD *)v7 + 4) = v6[4];
      *((_OWORD *)v7 + 5) = v6[5];
      *((_OWORD *)v7 + 6) = v6[6];
      v7 += 64;
      *((_OWORD *)v7 - 1) = v6[7];
      v6 += 8;
      --v9;
    }
    while ( v9 );
    *(_OWORD *)v7 = *v6;
    *((_OWORD *)v7 + 1) = v6[1];
    *((_OWORD *)v7 + 2) = v6[2];
    *((_OWORD *)v7 + 3) = v6[3];
    *((_OWORD *)v7 + 4) = v6[4];
    *((_OWORD *)v7 + 5) = v6[5];
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    v11 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v11 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process;
    }
    ImeInfo = GetImeInfoEx(*(_QWORD *)(v11 + 672), v18, a2);
    LODWORD(v17[0]) = ImeInfo;
    v13 = a1;
    v14 = v18;
    do
    {
      *v13 = *(_OWORD *)v14;
      v13[1] = *((_OWORD *)v14 + 1);
      v13[2] = *((_OWORD *)v14 + 2);
      v13[3] = *((_OWORD *)v14 + 3);
      v13[4] = *((_OWORD *)v14 + 4);
      v13[5] = *((_OWORD *)v14 + 5);
      v13[6] = *((_OWORD *)v14 + 6);
      v13 += 8;
      *(v13 - 1) = *((_OWORD *)v14 + 7);
      v14 += 64;
      --v8;
    }
    while ( v8 );
    *v13 = *(_OWORD *)v14;
    v13[1] = *((_OWORD *)v14 + 1);
    v13[2] = *((_OWORD *)v14 + 2);
    v13[3] = *((_OWORD *)v14 + 3);
    v13[4] = *((_OWORD *)v14 + 4);
    v13[5] = *((_OWORD *)v14 + 5);
  }
  else
  {
    UserSetLastError(120);
    ImeInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v13, v14);
  return ImeInfo;
}
