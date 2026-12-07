/*
 * XREFs of ?CreateMoveSizeData@MOVESIZEDATA@@SAPEAU1@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct MOVESIZEDATA *__fastcall MOVESIZEDATA::CreateMoveSizeData(struct tagWND *a1)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) != 0 )
  {
    return 0LL;
  }
  v3 = Win32AllocPoolWithQuotaZInit(416LL, 1936552789LL);
  if ( v3 )
  {
    v10[1] = a1;
    v10[0] = v3 + 16;
    *((_QWORD *)PtiCurrent() + 88) = v3;
    HMAssignmentLock((__int64)v10, 0LL);
    *(_DWORD *)(v3 + 200) |= 0x8000u;
    v8 = W32GetUserSessionState(v5, v4, v6, v7) + 64512;
    v9 = *(_QWORD *)v8;
    if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v3 = v9;
    *(_QWORD *)(v3 + 8) = v8;
    *(_QWORD *)(v9 + 8) = v3;
    *(_QWORD *)v8 = v3;
  }
  return (struct MOVESIZEDATA *)v3;
}
