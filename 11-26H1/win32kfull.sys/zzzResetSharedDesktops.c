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

__int64 __fastcall zzzResetSharedDesktops(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v6; // esi
  int v7; // ebp
  int v8; // r14d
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
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 UserSessionState; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r8
  struct tagWND **v28; // rcx
  int v29; // edx
  __int64 v30; // rax
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rax
  int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // rbx
  _DWORD *v38; // r8
  unsigned int v39; // edi
  unsigned int v40; // esi
  __int64 v42; // [rsp+20h] [rbp-38h]
  HRGN EmptyRgn; // [rsp+28h] [rbp-30h] BYREF
  __int128 v44; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  v6 = a4;
  v7 = a3;
  v8 = a2;
  PhysicalScreenRect = GetPhysicalScreenRect(&v44, a2, a3, a4);
  v13 = *(_QWORD *)(v4 + 16);
  v44 = *PhysicalScreenRect;
  if ( v13 )
  {
    v10 = HIDWORD(v44);
    v12 = *((_QWORD *)&v44 + 1);
    v14 = DWORD1(v44);
    v15 = v44;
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
  UserSessionState = W32GetUserSessionState(v22, v21, v23);
  GreSelectVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL), (__int64)v20, 1LL);
  GreUnlockVisRgn(v25);
  zzzUpdateWindowsAfterModeChange(v8, v7, v26);
  v28 = *(struct tagWND ***)(a1 + 8);
  v29 = *((_DWORD *)*v28 + 16);
  if ( (v29 & 1) == 0 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v28[3], 0LL, 0LL);
  }
  v30 = W32GetUserSessionState((_DWORD)v28, v29, v27);
  CCursorClip::ClearClip(*(_QWORD *)(v30 + 37408));
  if ( v6
    && (v34 = W32GetUserSessionState(v32, v31, v33),
        MonitorFromPoint(*(_QWORD *)(*(_QWORD *)(v34 + 21040) + 4960LL), 0, 0x12u)) )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 21040) + 4960LL);
    v39 = HIDWORD(v37);
    v40 = v37;
  }
  else
  {
    v36 = *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 58104);
    v38 = *(_DWORD **)(*(_QWORD *)(v36 + 96) + 40LL);
    LODWORD(v42) = (v38[9] - v38[7]) / 2;
    v40 = v42;
    v35 = (v38[10] - v38[8]) >> 31;
    HIDWORD(v42) = (v38[10] - v38[8]) / 2;
    v39 = HIDWORD(v42);
    v37 = v42;
  }
  *(_QWORD *)(W32GetUserSessionState(v36, v35, v38) + 37392) = v37;
  return zzzInternalSetCursorPos(v40, v39, 2LL, 0LL);
}
