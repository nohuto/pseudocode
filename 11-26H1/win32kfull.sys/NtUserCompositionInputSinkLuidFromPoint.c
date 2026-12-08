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
        __int64 a1,
        volatile void *a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned __int64 a5)
{
  int v8; // r14d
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
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  char v21; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v26; // [rsp+58h] [rbp-D0h]
  __int128 v27; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+74h] [rbp-B4h]
  __int64 v29; // [rsp+80h] [rbp-A8h]
  char v30[72]; // [rsp+88h] [rbp-A0h] BYREF
  _BYTE v31[64]; // [rsp+D0h] [rbp-58h] BYREF

  v8 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19984));
  EnterCrit(0LL, 0LL);
  memset_0(&v27, 0, 0x70uLL);
  if ( v8 != 6 && v8 )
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
  *(_QWORD *)((char *)&v27 + 4) = RtlReadULong64FromUser(a2);
  v26 = (-(__int64)(PsGetCurrentProcessWow64Process() != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 4;
  ProbeForWrite(a3, 8uLL, v26);
  LODWORD(v27) = v27 | 1;
  if ( a4 )
  {
    if ( ((unsigned __int8)a4 & 7) != 0 )
    {
      goto LABEL_15;
    }
    RtlWriteULong64ToUser(a4, 0LL);
    LODWORD(v27) = v27 | 2;
  }
  v19 = a5;
  if ( a5 )
  {
    if ( PsGetCurrentProcessWow64Process() )
    {
      v20 = 0LL;
    }
    else
    {
      v20 = 3LL;
    }
    if ( (v20 & v19) != 0 )
    {
LABEL_15:
      ExRaiseDatatypeMisalignment();
    }
    memset_0(v31, 0, sizeof(v31));
    UserModePointer<tagINPUT_TRANSFORM>::Write<tagINPUT_TRANSFORM>((volatile void **)&a5, v31);
    LODWORD(v27) = v27 | 4;
  }
  HIDWORD(v27) = v8;
  v15 = RequestInputSinkInfoFromPoint(&v27, v18);
  if ( v15 )
  {
    RtlWriteULong64ToUser(a3, v28);
    v21 = v27;
    if ( (v27 & 2) != 0 )
    {
      RtlWriteULong64ToUser(a4, v29);
      v21 = v27;
    }
    if ( (v21 & 4) != 0 )
    {
      UserModePointer<tagINPUT_TRANSFORM>::Write<tagINPUT_TRANSFORM>((volatile void **)&a5, v30);
    }
  }
LABEL_22:
  UserSessionSwitchLeaveCrit(v17, v16);
  v24 = W32GetUserSessionState(v23, v22);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v24 + 19984));
  return v15;
}
