/*
 * XREFs of ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 * Callers:
 *     xxxDrawAnimatedRects
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?SaveScreen@@YA_KPEAUtagWND@@K_KHHHH@Z
 *     __security_check_cookie
 *     _WindowFromDC
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetWindowBorders
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     IsRemoteConnection
 *     xxxDrawCaptionTemp
 */

void __fastcall xxxAnimateCaption(struct tagWND *a1, Gre::Base *a2, struct tagRECT *a3, struct tagRECT *a4)
{
  UINT DpiForSystem; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 UserSessionState; // rax
  Gre::Base *CompatibleDC; // rdi
  LONG left; // eax
  LONG top; // r15d
  LONG v19; // ebp
  LONG v20; // r14d
  int v21; // esi
  int v22; // r12d
  int WindowBorders; // r15d
  UINT v24; // eax
  int DpiDependentMetric; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  LONG v28; // eax
  __int64 v29; // rax
  struct tagWND *v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int v35; // ecx
  __int16 v36; // ax
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rdx
  int v40; // r15d
  int v41; // r12d
  ULONG64 i; // rax
  unsigned __int16 v43; // cx
  __int64 v44; // rdx
  int v45; // [rsp+60h] [rbp-C8h]
  int v46; // [rsp+60h] [rbp-C8h]
  _BYTE v47[4]; // [rsp+64h] [rbp-C4h] BYREF
  int v48; // [rsp+68h] [rbp-C0h]
  int v49; // [rsp+6Ch] [rbp-BCh]
  int v50; // [rsp+70h] [rbp-B8h]
  LONG v51; // [rsp+74h] [rbp-B4h]
  int v52; // [rsp+78h] [rbp-B0h]
  int v53[2]; // [rsp+80h] [rbp-A8h]
  struct tagWND *v54; // [rsp+88h] [rbp-A0h]
  struct tagWND *v55; // [rsp+90h] [rbp-98h]
  struct tagRECT *v56; // [rsp+98h] [rbp-90h]
  __int64 v57; // [rsp+A0h] [rbp-88h]
  __int64 CompatibleBitmap; // [rsp+A8h] [rbp-80h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-78h] BYREF
  RECT v60; // [rsp+C0h] [rbp-68h] BYREF

  v54 = a1;
  *(_QWORD *)v53 = a4;
  v56 = a3;
  v55 = (struct tagWND *)WindowFromDC((__int64)a2);
  if ( v55 )
  {
    DpiForSystem = GetDpiForSystem();
    v8 = GetDpiDependentMetric(2, DpiForSystem) - 1;
    if ( !IsRemoteConnection(v10, v9) )
    {
      v13 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 21040);
      v14 = *(unsigned int *)(v13 + 2236);
      if ( (v14 & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v13, v14);
        CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(UserSessionState + 44384));
        if ( CompatibleDC )
        {
          left = a4->left;
          top = a4->top;
          v19 = a3->top;
          v20 = a3->left;
          v21 = a3->right - a3->left;
          v22 = a4->right - a4->left;
          v51 = left;
          v45 = top;
          WindowBorders = GetWindowBorders(
                            *(_DWORD *)(*((_QWORD *)v54 + 5) + 28LL),
                            *(_DWORD *)(*((_QWORD *)v54 + 5) + 24LL));
          v24 = GetDpiForSystem();
          DpiDependentMetric = GetDpiDependentMetric(2, v24);
          v26 = (unsigned int)(2 * WindowBorders);
          if ( v56->bottom - v19 > DpiDependentMetric )
          {
            v20 += WindowBorders;
            v19 += WindowBorders;
            v21 -= v26;
          }
          v27 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v53 + 12LL) - v45);
          if ( (int)v27 > DpiDependentMetric )
          {
            v51 += WindowBorders;
            v45 += WindowBorders;
            v22 -= v26;
          }
          v50 = v20;
          v28 = v22;
          v49 = v19;
          v48 = v21;
          v60.left = 0;
          if ( v21 > v22 )
          {
            v28 = v21;
          }
          v60.top = v8;
          v60.right = v28;
          v60.bottom = 2 * v8;
          v29 = W32GetUserSessionState(v27, v26);
          CompatibleBitmap = GreCreateCompatibleBitmapEx(
                               *(Gre::Base **)(*(_QWORD *)(v29 + 58104) + 56LL),
                               v60.right,
                               2 * v8,
                               0,
                               0LL,
                               0LL);
          v30 = v55;
          v57 = GreSelectBitmap((__int64)CompatibleDC, CompatibleBitmap);
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v55);
          if ( *(_DWORD *)(W32GetUserSessionState(v32, v31) + 44400)
            || (v35 = *(_DWORD *)(W32GetUserSessionState(v34, v33) + 68148) & 0x80000010, v36 = 45, v35 != -2147483632) )
          {
            v36 = 13;
          }
          xxxDrawCaptionTemp(v54, CompatibleDC, &v60, 0LL, 0LL, 0LL, v36);
          LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v47);
          EnterSharedCrit(0LL, 1LL);
          EnterSharedRenderCrit();
          v54 = (struct tagWND *)SaveScreen(v30, 0, 0LL, v20, v19, v21, v8);
          if ( v54
            || (v37 = GreBitBltInternal(CompatibleDC, 0, 0, v21, v8, (__int64)a2, v20, v19, 0xCC0020u, 0, 0),
                v39 = 0LL,
                v37) )
          {
            v51 -= v20;
            v40 = v45 - v19;
            v41 = v22 - v21;
            v56 = (struct tagRECT *)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
            GreBitBltInternal(a2, v20, v19, v21, v8, (__int64)CompatibleDC, 0, v8, 0xCC0020u, 0, 0);
            for ( i = SharedUserData.TickCountQuad; ; i = SharedUserData.TickCountQuad )
            {
              v43 = ((i * SharedUserData.TickCountMultiplier) >> 24) - (_WORD)v56;
              if ( v43 > 0xFAu )
              {
                break;
              }
              v52 = v20 + (v51 * v43 + 125) / 250;
              v53[0] = v19 + (v40 * v43 + 125) / 250;
              v46 = v21 + (v41 * v43 + 125) / 250;
              UserSleep(1LL);
              if ( v54 )
              {
                SaveScreen(v55, 1u, (__int64)v54, v50, v49, v48, v8);
                v54 = (struct tagWND *)SaveScreen(v55, 0, 0LL, v52, v53[0], v46, v8);
              }
              else
              {
                GreBitBltInternal(a2, v50, v49, v48, v8, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
                GreBitBltInternal(CompatibleDC, 0, 0, v46, v8, (__int64)a2, v52, v53[0], 0xCC0020u, 0, 0);
              }
              v48 = v46;
              v49 = v53[0];
              v50 = v52;
              GreBitBltInternal(a2, v52, v53[0], v46, v8, (__int64)CompatibleDC, 0, v8, 0xCC0020u, 0, 0);
            }
            if ( v54 )
            {
              SaveScreen(v55, 1u, (__int64)v54, v50, v49, v48, v8);
            }
            else
            {
              GreBitBltInternal(a2, v50, v49, v48, v8, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
            }
          }
          LeaveRenderCrit(v38, v39);
          UserSessionSwitchLeaveCrit();
          LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v47);
          GreSelectBitmap((__int64)CompatibleDC, v57);
          GreDeleteObject(CompatibleBitmap);
          GreDeleteDC((__int64)CompatibleDC);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v44);
        }
      }
    }
  }
}
