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
  int v12; // r10d
  __int64 v13; // rax
  struct tagWND *v14; // rbx
  __int64 v15; // rdx
  unsigned int v16; // edi
  void *v17; // rsi
  unsigned int v18; // ebx
  __int64 v19; // rax
  int v20; // [rsp+70h] [rbp-38h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v12 = *(_DWORD *)(UserSessionState + 44192);
  if ( (v12 & 8) != 0 )
  {
    v13 = HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 44144), 1);
    v14 = (struct tagWND *)v13;
    if ( v13 )
    {
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v13);
      zzzUpdateLayeredWindow(v14, 0LL, a1, a2, a3, a4, 0, a5, 2u, 0LL);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
    }
  }
  else
  {
    v16 = *(_DWORD *)(UserSessionState + 44196);
    v17 = *(void **)(UserSessionState + 44144);
    v18 = 2 - ((v12 & 0x40) != 0);
    v19 = W32GetUserSessionState(v11, v10);
    GreUpdateSprite(
      *(Gre::Base **)(*(_QWORD *)(v19 + 58104) + 40LL),
      0LL,
      v17,
      0LL,
      a1,
      a2,
      a3,
      a4,
      v16,
      a5,
      v18,
      0LL,
      0LL,
      1,
      v20,
      0);
  }
}
