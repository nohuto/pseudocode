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
  struct tagRECT *PhysicalScreenRect; // rax
  __int64 bottom; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r10
  LONG top; // r9d
  LONG left; // r11d
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rcx
  HRGN v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v23; // rcx
  struct tagWND **v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  unsigned int v33; // edi
  unsigned int v34; // esi
  _DWORD *v35; // r8
  __int64 v37; // [rsp+20h] [rbp-38h]
  HRGN EmptyRgn; // [rsp+28h] [rbp-30h] BYREF
  struct tagRECT v39; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  v8 = a2;
  PhysicalScreenRect = (struct tagRECT *)GetPhysicalScreenRect(&v39, a2);
  v13 = *(_QWORD *)(v4 + 16);
  v39 = *PhysicalScreenRect;
  if ( v13 )
  {
    bottom = (unsigned int)v39.bottom;
    v12 = *(_QWORD *)&v39.right;
    top = v39.top;
    left = v39.left;
    do
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 24LL);
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 88LL) = left;
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 92LL) = top;
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 96LL) = v12;
      *(_DWORD *)(*(_QWORD *)(v16 + 40) + 100LL) = bottom;
      v11 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 24LL);
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 104LL) = left;
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 108LL) = top;
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 112LL) = v12;
      *(_DWORD *)(*(_QWORD *)(v11 + 40) + 116LL) = bottom;
      v13 = *(_QWORD *)(v13 + 32);
    }
    while ( v13 );
  }
  EmptyRgn = (HRGN)CreateEmptyRgn(v11, bottom, v12);
  CalcVisRgn(&EmptyRgn, *(_QWORD **)(*(_QWORD *)(a1 + 8) + 24LL), *(struct tagWND **)(*(_QWORD *)(a1 + 8) + 24LL), 1);
  GreLockVisRgn(v18, v17);
  v19 = EmptyRgn;
  UserSessionState = W32GetUserSessionState(v21, v20);
  GreSelectVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL), (__int64)v19, 1LL);
  GreUnlockVisRgn(v23);
  zzzUpdateWindowsAfterModeChange(v8, a3);
  v24 = *(struct tagWND ***)(a1 + 8);
  v25 = *((unsigned int *)*v24 + 16);
  if ( (v25 & 1) == 0 )
  {
    zzzLockDisplayAreaAndInvalidateDCCache(v24[3], 0LL, 0LL);
  }
  v26 = W32GetUserSessionState(v24, v25);
  CCursorClip::ClearClip(*(_QWORD *)(v26 + 37408));
  if ( a4
    && (v29 = W32GetUserSessionState(v28, v27),
        MonitorFromPoint(*(_QWORD *)(*(_QWORD *)(v29 + 21040) + 4960LL), 0, 0x12u)) )
  {
    v32 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v27) + 21040) + 4960LL);
    v33 = HIDWORD(v32);
    v34 = v32;
  }
  else
  {
    v31 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 58104);
    v35 = *(_DWORD **)(*(_QWORD *)(v31 + 96) + 40LL);
    LODWORD(v37) = (v35[9] - v35[7]) / 2;
    v34 = v37;
    v30 = (unsigned int)((v35[10] - v35[8]) >> 31);
    HIDWORD(v37) = (v35[10] - v35[8]) / 2;
    v33 = HIDWORD(v37);
    v32 = v37;
  }
  *(_QWORD *)(W32GetUserSessionState(v31, v30) + 37392) = v32;
  return zzzInternalSetCursorPos(v34, v33, 2, 0);
}
