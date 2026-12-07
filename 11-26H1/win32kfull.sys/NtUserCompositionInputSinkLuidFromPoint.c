/*
 * XREFs of NtUserCompositionInputSinkLuidFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@UtagINPUT_TRANSFORM@@@?$UserModePointer@UtagINPUT_TRANSFORM@@@@QEAAXAEBUtagINPUT_TRANSFORM@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     __security_check_cookie
 *     memset_0
 *     RequestInputSinkInfoFromPoint
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserCompositionInputSinkLuidFromPoint(
        int a1,
        volatile void *a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned __int64 a5)
{
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // ecx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  char v23; // al
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // rax
  unsigned __int64 v29; // [rsp+58h] [rbp-D0h]
  __int128 v30; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+74h] [rbp-B4h]
  __int64 v32; // [rsp+80h] [rbp-A8h]
  char v33[72]; // [rsp+88h] [rbp-A0h] BYREF
  _BYTE v34[64]; // [rsp+D0h] [rbp-58h] BYREF

  UserSessionState = W32GetUserSessionState(a1, (_DWORD)a2, a3);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19984));
  EnterCrit(0LL, 0LL);
  memset_0(&v30, 0, 0x70uLL);
  if ( a1 != 6 && a1 )
  {
    v14 = 87;
LABEL_4:
    v15 = 0;
    UserSetLastError(v14);
    goto LABEL_22;
  }
  if ( (unsigned int)IsCurrentProcessDwm(v11, v10, v12, v13) )
  {
    v14 = 5;
    goto LABEL_4;
  }
  *(_QWORD *)((char *)&v30 + 4) = RtlReadULong64FromUser(a2);
  v29 = (-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
  ProbeForWrite(a3, 8uLL, v29);
  LODWORD(v30) = v30 | 1;
  if ( a4 )
  {
    if ( ((unsigned __int8)a4 & 7) != 0 )
    {
      goto LABEL_15;
    }
    RtlWriteULong64ToUser(a4, 0LL);
    LODWORD(v30) = v30 | 2;
  }
  v21 = a5;
  if ( a5 )
  {
    if ( PsGetCurrentProcessWow64Process() )
    {
      v22 = 0LL;
    }
    else
    {
      v22 = 3LL;
    }
    if ( (v22 & v21) != 0 )
    {
LABEL_15:
      ExRaiseDatatypeMisalignment();
    }
    memset_0(v34, 0, sizeof(v34));
    UserModePointer<tagINPUT_TRANSFORM>::Write<tagINPUT_TRANSFORM>((volatile void **)&a5, v34);
    LODWORD(v30) = v30 | 4;
  }
  HIDWORD(v30) = a1;
  v15 = RequestInputSinkInfoFromPoint(&v30, v18, v19, v20);
  if ( v15 )
  {
    RtlWriteULong64ToUser(a3, v31);
    v23 = v30;
    if ( (v30 & 2) != 0 )
    {
      RtlWriteULong64ToUser(a4, v32);
      v23 = v30;
    }
    if ( (v23 & 4) != 0 )
    {
      UserModePointer<tagINPUT_TRANSFORM>::Write<tagINPUT_TRANSFORM>((volatile void **)&a5, v33);
    }
  }
LABEL_22:
  UserSessionSwitchLeaveCrit(v17, v16);
  v27 = W32GetUserSessionState(v25, v24, v26);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v27 + 19984));
  return v15;
}
