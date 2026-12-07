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

struct tagSHADOW *__fastcall zzzUpdateShadowAlpha(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagSHADOW *result; // rax
  struct tagSHADOW *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  Gre::Base *v12; // rdi
  int v13; // ebx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  unsigned int v20; // [rsp+50h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR v22[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+28h] BYREF
  struct _BLENDFUNCTION v24; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+B8h] [rbp+38h] BYREF

  result = FindShadow(a1, a2, a3, a4);
  v25 = 0;
  v6 = result;
  LODWORD(v23) = 0;
  if ( result )
  {
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v22, (__int64)a1);
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
    {
      if ( (GetRedirectionFlags((__int64)a1, v7, v8, v9) & 1) != 0 )
      {
        v24 = 0;
        v11 = IsWindowDesktopComposed((__int64)a1);
        v12 = *(Gre::Base **)a1;
        v13 = v11;
        UserSessionState = W32GetUserSessionState(v15, v14, v16);
        if ( (unsigned int)GreGetSpriteAttributes(
                             *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
                             v12,
                             v18,
                             &v20,
                             &v24,
                             &v25,
                             v13) )
        {
          if ( (v25 & 2) != 0 )
          {
            LOWORD(v23) = 0;
            BYTE3(v23) = 1;
            BYTE2(v23) = v24.SourceConstantAlpha;
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
              BugCheckParameter3,
              *((_QWORD *)v6 + 1));
            zzzUpdateLayeredWindow(
              *((struct tagWND **)v6 + 1),
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0,
              (struct _BLENDFUNCTION *)&v23,
              2u,
              0LL);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
          }
        }
      }
    }
    else
    {
      UserSetLastError(87);
    }
    return (struct tagSHADOW *)Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v22, v10);
  }
  return result;
}
