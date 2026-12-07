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
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 UserSessionState; // rax
  Gre::Base *CompatibleDC; // rdi
  LONG left; // eax
  LONG top; // r15d
  LONG v25; // ebp
  LONG v26; // r14d
  int v27; // esi
  int v28; // r12d
  int WindowBorders; // r15d
  UINT v30; // eax
  int DpiDependentMetric; // eax
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rcx
  LONG v36; // eax
  __int64 v37; // rax
  struct tagWND *v38; // r15
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  unsigned int v47; // ecx
  __int16 v48; // ax
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rdx
  int v52; // r15d
  int v53; // r12d
  ULONG64 i; // rax
  unsigned __int16 v55; // cx
  __int64 v56; // rdx
  int v57; // [rsp+60h] [rbp-C8h]
  int v58; // [rsp+60h] [rbp-C8h]
  _BYTE v59[4]; // [rsp+64h] [rbp-C4h] BYREF
  int v60; // [rsp+68h] [rbp-C0h]
  int v61; // [rsp+6Ch] [rbp-BCh]
  int v62; // [rsp+70h] [rbp-B8h]
  LONG v63; // [rsp+74h] [rbp-B4h]
  int v64; // [rsp+78h] [rbp-B0h]
  int v65[2]; // [rsp+80h] [rbp-A8h]
  struct tagWND *v66; // [rsp+88h] [rbp-A0h]
  struct tagWND *v67; // [rsp+90h] [rbp-98h]
  struct tagRECT *v68; // [rsp+98h] [rbp-90h]
  __int64 v69; // [rsp+A0h] [rbp-88h]
  __int64 CompatibleBitmap; // [rsp+A8h] [rbp-80h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-78h] BYREF
  RECT v72; // [rsp+C0h] [rbp-68h] BYREF

  v66 = a1;
  *(_QWORD *)v65 = a4;
  v68 = a3;
  v67 = (struct tagWND *)WindowFromDC((__int64)a2);
  if ( v67 )
  {
    DpiForSystem = GetDpiForSystem();
    v8 = GetDpiDependentMetric(2, DpiForSystem) - 1;
    if ( !IsRemoteConnection(v10, v9, v11, v12) )
    {
      v17 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15, v16) + 21040);
      v20 = *(unsigned int *)(v17 + 2236);
      if ( (v20 & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v17, v20, v18, v19);
        CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(UserSessionState + 44384));
        if ( CompatibleDC )
        {
          left = a4->left;
          top = a4->top;
          v25 = a3->top;
          v26 = a3->left;
          v27 = a3->right - a3->left;
          v28 = a4->right - a4->left;
          v63 = left;
          v57 = top;
          WindowBorders = GetWindowBorders(
                            *(_DWORD *)(*((_QWORD *)v66 + 5) + 28LL),
                            *(_DWORD *)(*((_QWORD *)v66 + 5) + 24LL));
          v30 = GetDpiForSystem();
          DpiDependentMetric = GetDpiDependentMetric(2, v30);
          v33 = (unsigned int)(2 * WindowBorders);
          v34 = (unsigned int)DpiDependentMetric;
          if ( v68->bottom - v25 > DpiDependentMetric )
          {
            v26 += WindowBorders;
            v25 += WindowBorders;
            v27 -= v33;
          }
          v35 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v65 + 12LL) - v57);
          if ( (int)v35 > DpiDependentMetric )
          {
            v63 += WindowBorders;
            v57 += WindowBorders;
            v28 -= v33;
          }
          v62 = v26;
          v36 = v28;
          v61 = v25;
          v60 = v27;
          v72.left = 0;
          if ( v27 > v28 )
          {
            v36 = v27;
          }
          v72.top = v8;
          v72.right = v36;
          v72.bottom = 2 * v8;
          v37 = W32GetUserSessionState(v35, v33, v34, v32);
          CompatibleBitmap = GreCreateCompatibleBitmapEx(
                               *(Gre::Base **)(*(_QWORD *)(v37 + 58104) + 56LL),
                               v72.right,
                               2 * v8,
                               0,
                               0LL,
                               0LL);
          v38 = v67;
          v69 = GreSelectBitmap((__int64)CompatibleDC, CompatibleBitmap);
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v67);
          if ( *(_DWORD *)(W32GetUserSessionState(v40, v39, v41, v42) + 44400)
            || (v47 = *(_DWORD *)(W32GetUserSessionState(v44, v43, v45, v46) + 68148) & 0x80000010,
                v48 = 45,
                v47 != -2147483632) )
          {
            v48 = 13;
          }
          xxxDrawCaptionTemp(v66, CompatibleDC, &v72, 0LL, 0LL, 0LL, v48);
          LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v59);
          EnterSharedCrit(0LL, 1LL);
          EnterSharedRenderCrit();
          v66 = (struct tagWND *)SaveScreen(v38, 0, 0LL, v26, v25, v27, v8);
          if ( v66
            || (v49 = GreBitBltInternal(CompatibleDC, 0, 0, v27, v8, (__int64)a2, v26, v25, 0xCC0020u, 0, 0),
                v51 = 0LL,
                v49) )
          {
            v63 -= v26;
            v52 = v57 - v25;
            v53 = v28 - v27;
            v68 = (struct tagRECT *)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
            GreBitBltInternal(a2, v26, v25, v27, v8, (__int64)CompatibleDC, 0, v8, 0xCC0020u, 0, 0);
            for ( i = SharedUserData.TickCountQuad; ; i = SharedUserData.TickCountQuad )
            {
              v55 = ((i * SharedUserData.TickCountMultiplier) >> 24) - (_WORD)v68;
              if ( v55 > 0xFAu )
              {
                break;
              }
              v64 = v26 + (v63 * v55 + 125) / 250;
              v65[0] = v25 + (v52 * v55 + 125) / 250;
              v58 = v27 + (v53 * v55 + 125) / 250;
              UserSleep(1LL);
              if ( v66 )
              {
                SaveScreen(v67, 1u, (__int64)v66, v62, v61, v60, v8);
                v66 = (struct tagWND *)SaveScreen(v67, 0, 0LL, v64, v65[0], v58, v8);
              }
              else
              {
                GreBitBltInternal(a2, v62, v61, v60, v8, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
                GreBitBltInternal(CompatibleDC, 0, 0, v58, v8, (__int64)a2, v64, v65[0], 0xCC0020u, 0, 0);
              }
              v60 = v58;
              v61 = v65[0];
              v62 = v64;
              GreBitBltInternal(a2, v64, v65[0], v58, v8, (__int64)CompatibleDC, 0, v8, 0xCC0020u, 0, 0);
            }
            if ( v66 )
            {
              SaveScreen(v67, 1u, (__int64)v66, v62, v61, v60, v8);
            }
            else
            {
              GreBitBltInternal(a2, v62, v61, v60, v8, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
            }
          }
          LeaveRenderCrit(v50, v51);
          UserSessionSwitchLeaveCrit();
          LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v59);
          GreSelectBitmap((__int64)CompatibleDC, v69);
          GreDeleteObject(CompatibleBitmap);
          GreDeleteDC((__int64)CompatibleDC);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v56);
        }
      }
    }
  }
}
