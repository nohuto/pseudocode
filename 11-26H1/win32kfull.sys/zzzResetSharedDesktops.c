/*
 * XREFs of zzzResetSharedDesktops
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     CalcVisRgn
 *     GetPhysicalScreenRect
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateWindowsAfterModeChange
 */

__int64 __fastcall zzzResetSharedDesktops(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rbx
  unsigned int v8; // r14d
  __int128 *PhysicalScreenRect; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r10
  int v14; // r9d
  int v15; // r11d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  HRGN v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  __int64 v24; // rcx
  struct tagWND **v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  unsigned int v34; // edi
  unsigned int v35; // esi
  _DWORD *v36; // r8
  __int64 v38; // [rsp+20h] [rbp-38h]
  HRGN EmptyRgn; // [rsp+28h] [rbp-30h] BYREF
  __int128 v40; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  v8 = a2;
  PhysicalScreenRect = GetPhysicalScreenRect(&v40, a2);
  v13 = *(_QWORD *)(v4 + 16);
  v40 = *PhysicalScreenRect;
  if ( v13 )
  {
    v10 = HIDWORD(v40);
    v12 = *((_QWORD *)&v40 + 1);
    v14 = DWORD1(v40);
    v15 = v40;
    do
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 24LL);
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 88LL) = v15;
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 92LL) = v14;
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 96LL) = v12;
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 100LL) = v10;
      v11 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 24LL);
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 104LL) = v15;
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 108LL) = v14;
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 112LL) = v12;
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 116LL) = v10;
      v13 = *(_QWORD *)(v13 + 32);
    }
    while ( v13 );
  }
  EmptyRgn = (HRGN)CreateEmptyRgn(v11, v10, v12);
  CalcVisRgn(&EmptyRgn, *(_QWORD **)(*(_QWORD *)(a1 + 8) + 24LL), *(struct tagWND **)(*(_QWORD *)(a1 + 8) + 24LL), 1);
  GreLockVisRgn(v18, v17, v19);
  v20 = EmptyRgn;
  UserSessionState = W32GetUserSessionState(v22, v21);
  GreSelectVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL), (__int64)v20, 1LL);
  GreUnlockVisRgn(v24);
  zzzUpdateWindowsAfterModeChange(v8, a3);
  v25 = *(struct tagWND ***)(a1 + 8);
  v26 = *((unsigned int *)*v25 + 16);
  if ( (v26 & 1) == 0 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v25[3], 0LL, 0LL);
  }
  v27 = W32GetUserSessionState(v25, v26);
  CCursorClip::ClearClip(*(_QWORD *)(v27 + 37408));
  if ( a4
    && (v30 = W32GetUserSessionState(v29, v28),
        MonitorFromPoint(*(_QWORD *)(*(_QWORD *)(v30 + 21040) + 4960LL), 0, 0x12u)) )
  {
    v33 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v28) + 21040) + 4960LL);
    v34 = HIDWORD(v33);
    v35 = v33;
  }
  else
  {
    v32 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 58104);
    v36 = *(_DWORD **)(*(_QWORD *)(v32 + 96) + 40LL);
    LODWORD(v38) = (v36[9] - v36[7]) / 2;
    v35 = v38;
    v31 = (unsigned int)((v36[10] - v36[8]) >> 31);
    HIDWORD(v38) = (v36[10] - v36[8]) / 2;
    v34 = HIDWORD(v38);
    v33 = v38;
  }
  *(_QWORD *)(W32GetUserSessionState(v32, v31) + 37392) = v33;
  return zzzInternalSetCursorPos(v35, v34, 2, 0);
}
