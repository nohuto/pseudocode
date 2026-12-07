/*
 * XREFs of ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 * Callers:
 *     zzzAnimateFade
 *     zzzShowFade
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     GreUpdateSprite
 *     HMValidateHandleNoSecure
 *     zzzUpdateLayeredWindow
 */

void __fastcall zzzUpdateFade(
        struct tagPOINT *a1,
        struct tagSIZE *a2,
        HDC a3,
        struct tagPOINT *a4,
        struct _BLENDFUNCTION *a5)
{
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r10d
  __int64 v15; // rax
  struct tagWND *v16; // rbx
  __int64 v17; // rdx
  unsigned int v18; // edi
  void *v19; // rsi
  unsigned int v20; // ebx
  __int64 v21; // rax
  int v22; // [rsp+70h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v14 = *(_DWORD *)(UserSessionState + 44192);
  if ( (v14 & 8) != 0 )
  {
    v15 = HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 44144), 1);
    v16 = (struct tagWND *)v15;
    if ( v15 )
    {
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v15);
      zzzUpdateLayeredWindow(v16, 0LL, a1, a2, a3, a4, 0, a5, 2u, 0LL);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
    }
  }
  else
  {
    v18 = *(_DWORD *)(UserSessionState + 44196);
    v19 = *(void **)(UserSessionState + 44144);
    v20 = 2 - ((v14 & 0x40) != 0);
    v21 = W32GetUserSessionState(v11, v10, v12, v13);
    GreUpdateSprite(
      *(Gre::Base **)(*(_QWORD *)(v21 + 58104) + 40LL),
      0LL,
      v19,
      0LL,
      a1,
      a2,
      a3,
      a4,
      v18,
      a5,
      v20,
      0LL,
      0LL,
      1,
      v22,
      0);
  }
}
