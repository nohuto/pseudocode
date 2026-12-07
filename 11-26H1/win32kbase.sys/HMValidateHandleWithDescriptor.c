/*
 * XREFs of HMValidateHandleWithDescriptor
 * Callers:
 *     ?DoContactVisualization@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAXH@Z
 *     NtMITSynthesizeKeyboardInput
 *     NtUserGetExtendedPointerDeviceProperty
 *     ValidateHmenu
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMSDCheck
 *     UserSetLastError
 *     ValidateHandleSecure
 */

__int64 __fastcall HMValidateHandleWithDescriptor(__int64 a1, unsigned __int8 a2, unsigned int a3)
{
  int v3; // ebp
  __int64 v4; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 UserSessionState; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r15
  __int64 v24; // r14
  __int16 v25; // ax
  char v26; // al
  __int64 v27; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v29; // rdx
  __int16 v30; // ax
  _QWORD *v31; // rax
  __int64 v32; // rax
  int v34; // ecx

  v3 = a2;
  v4 = 0LL;
  PtiCurrent();
  v11 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(v11 + 8) )
  {
    goto LABEL_27;
  }
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  v17 = *(_DWORD *)(W32GetUserSessionState(v15, v14, v16) + 21064) * (unsigned int)(unsigned __int16)a1;
  v18 = v17 + *(_QWORD *)(UserSessionState + 21056);
  v21 = W32GetUserSessionState(v17, v19, v20);
  v23 = *(_QWORD *)(v21 + 21000);
  v24 = 5LL * (unsigned int)((v18 - *(_QWORD *)(v21 + 21056)) >> 5);
  v25 = WORD1(a1) & 0x7FFF;
  if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v18 + 26)
    && v25 != 0x7FFF
    && (v25 || !PsGetCurrentProcessWow64Process(0x7FFFLL, v22)) )
  {
    goto LABEL_27;
  }
  v26 = *(_BYTE *)(v18 + 25);
  if ( (v26 & 1) == 0 && *(_BYTE *)(v18 + 24) == (_BYTE)v3 )
  {
    v4 = *(_QWORD *)(v23 + 8 * v24);
    if ( (v26 & 4) != 0 )
    {
      LOBYTE(v22) = v3;
      v4 &= -(__int64)HMSDCheck(a1, v22, a3);
    }
  }
  if ( (*(_BYTE *)(v18 + 25) & 4) == 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 0x20000000) != 0 )
    {
      if ( !(unsigned int)ValidateHandleSecure(a1, 3) )
      {
        v4 = 0LL;
      }
    }
    else
    {
      v27 = -(__int64)((unsigned int)ValidateHandleSecure(a1, 2) != 0);
      v4 &= v27;
    }
    if ( *(char *)(v18 + 25) < 0 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v27);
      v29 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        if ( *CurrentProcessWin32Process )
        {
          v30 = *((_WORD *)&unk_14025121C + 12 * *(unsigned __int8 *)(v18 + 24));
          if ( (v30 & 2) != 0 )
          {
            v31 = *(_QWORD **)(v23 + 8 * v24 + 8);
LABEL_23:
            if ( v31 && v31 != v29 )
            {
              goto LABEL_27;
            }
            goto LABEL_25;
          }
          if ( (v30 & 1) != 0 )
          {
            v32 = *(_QWORD *)(v23 + 8 * v24 + 8);
            if ( v32 )
            {
              v31 = *(_QWORD **)(v32 + 456);
              goto LABEL_23;
            }
          }
        }
      }
    }
  }
LABEL_25:
  if ( v4 )
  {
    return v4;
  }
LABEL_27:
  switch ( v3 )
  {
    case 1:
      v34 = 1400;
      break;
    case 2:
      v34 = 1401;
      break;
    case 3:
      v34 = 1402;
      break;
    case 4:
      v34 = 1405;
      break;
    case 5:
      v34 = 1404;
      break;
    case 8:
      v34 = 1403;
      break;
    default:
      v34 = 6;
      break;
  }
  UserSetLastError(v34);
  return 0LL;
}
