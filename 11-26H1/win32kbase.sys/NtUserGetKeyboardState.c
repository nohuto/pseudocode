/*
 * XREFs of NtUserGetKeyboardState
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetKeyboardState
 *     ApiSetEditionIsGetKeyStateBlocked
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     EtwTraceUIPIInputError
 *     Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline
 *     IsKeyStateCached
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetKeyboardState(_BYTE *a1, __int64 a2, __int64 a3)
{
  bool v3; // si
  PETHREAD *v4; // rdi
  __int64 v5; // rcx
  int KeyStateBlocked; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r14
  unsigned int v16; // edi
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  __int64 v20; // [rsp+50h] [rbp-38h] BYREF
  int v21; // [rsp+58h] [rbp-30h]
  __int64 v23; // [rsp+A0h] [rbp+18h] BYREF

  v3 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(&v23, 1LL, a3);
  v4 = (PETHREAD *)PtiCurrent();
  if ( !(unsigned int)Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline() )
  {
    KeyStateBlocked = ApiSetEditionIsGetKeyStateBlocked(v5);
    v3 = KeyStateBlocked == 0;
    if ( !KeyStateBlocked && !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1LL) )
    {
      v9 = *(__int64 **)(W32GetUserSessionState(v8, v7) + 20056);
      v10 = *((_DWORD *)v9 + 2);
      v20 = *v9;
      v21 = v10;
      UserSessionState = W32GetUserSessionState(v9, v11);
      EtwTraceUIPIInputError(v4, 0LL, *(_QWORD *)(UserSessionState + 20056), &v20, 3);
      v3 = 0;
    }
  }
  ProbeForWrite(a1, 0x100uLL, 1u);
  if ( (unsigned int)Feature_IPS44834473__private_IsEnabledDeviceUsageNoInline() )
  {
    GetKeyboardState(a1);
  }
  else
  {
    v15 = *((_QWORD *)PtiCurrent() + 58);
    v16 = 0;
    LODWORD(v23) = 0;
    v17 = 0LL;
    while ( (int)v17 < 256 )
    {
      *a1 = 0;
      if ( v3 || IsKeyStateCached(v16) )
      {
        v14 = v16 & 3;
        v18 = (unsigned __int64)(unsigned __int8)v16 >> 2;
        if ( ((unsigned __int8)(1 << (2 * v14)) & *(_BYTE *)(v18 + v15 + 400)) != 0 )
        {
          *a1 |= 0x80u;
        }
        v13 = (unsigned int)(1 << (2 * v14 + 1));
        if ( ((unsigned __int8)v13 & *(_BYTE *)(v18 + v15 + 400)) != 0 )
        {
          *a1 |= 1u;
        }
      }
      LODWORD(v23) = ++v16;
      v17 = v16;
      ++a1;
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v17, v13, v14);
  return 1LL;
}
