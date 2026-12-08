/*
 * XREFs of zzzUpdateShadowAlpha
 * Callers:
 *     NtUserSetLayeredWindowAttributes
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     GetRedirectionFlags
 *     GreGetSpriteAttributes
 *     UserSetLastError
 *     zzzUpdateLayeredWindow
 */

struct tagSHADOW *__fastcall zzzUpdateShadowAlpha(struct tagWND *a1, __int64 a2)
{
  struct tagSHADOW *result; // rax
  struct tagSHADOW *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // eax
  Gre::Base *v8; // rdi
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // [rsp+50h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR v17[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+28h] BYREF
  struct _BLENDFUNCTION v19; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+B8h] [rbp+38h] BYREF

  result = FindShadow(a1, a2);
  v20 = 0;
  v4 = result;
  LODWORD(v18) = 0;
  if ( result )
  {
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v17, (__int64)a1);
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
    {
      if ( (GetRedirectionFlags((__int64)a1, v5) & 1) != 0 )
      {
        v19 = 0;
        v7 = IsWindowDesktopComposed((__int64)a1);
        v8 = *(Gre::Base **)a1;
        v9 = v7;
        UserSessionState = W32GetUserSessionState(v11, v10);
        if ( (unsigned int)GreGetSpriteAttributes(
                             *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
                             v8,
                             v13,
                             &v15,
                             &v19,
                             &v20,
                             v9) )
        {
          if ( (v20 & 2) != 0 )
          {
            LOWORD(v18) = 0;
            BYTE3(v18) = 1;
            BYTE2(v18) = v19.SourceConstantAlpha;
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
              BugCheckParameter3,
              *((_QWORD *)v4 + 1));
            zzzUpdateLayeredWindow(
              *((struct tagWND **)v4 + 1),
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0,
              (struct _BLENDFUNCTION *)&v18,
              2u,
              0LL);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
          }
        }
      }
    }
    else
    {
      UserSetLastError(87);
    }
    return (struct tagSHADOW *)Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v17, v6);
  }
  return result;
}
