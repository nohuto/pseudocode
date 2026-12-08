/*
 * XREFs of ?_InBoxString@@YA_JJPEAUtagWND@@I_K_J1KH@Z
 * Callers:
 *     NtUserfnINCBOXSTRING
 *     NtUserfnINLBOXSTRING
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     IsPseudoPwnd
 *     NtUserfnINSTRING
 *     NtUserfnINSTRINGNULL
 */

__int64 __fastcall _InBoxString(
        int a1,
        struct tagWND *a2,
        unsigned int a3,
        __int64 a4,
        __int128 *a5,
        unsigned __int64 a6,
        char a7,
        int a8)
{
  struct tagTHREADINFO *v12; // rbx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r14d
  __int64 result; // rax
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 UserSessionState; // rax

  v12 = PtiCurrent();
  if ( !IsPseudoPwnd((__int64)a2) && v12 )
  {
    v13 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 28LL);
    if ( a1 == 678 )
    {
      v14 = 399LL;
      v15 = v13 >> 6;
    }
    else
    {
      v14 = 332LL;
      v15 = v13 >> 9;
    }
    v16 = *((_DWORD *)v12 + 415);
    LOBYTE(v15) = v15 & 1;
    if ( (_BYTE)v15 || (*(_DWORD *)(*((_QWORD *)a2 + 5) + 28LL) & 0x30) == 0 )
    {
      *((_DWORD *)v12 + 415) = 2;
      if ( a3 == (_DWORD)v14 )
      {
        result = NtUserfnINSTRINGNULL((__int64)a2, a3, a4, a5, a6, a7, a8);
      }
      else
      {
        result = NtUserfnINSTRING((__int64)a2, a3, a4, a5, a6, a7, a8);
      }
      goto LABEL_8;
    }
    v18 = (a7 + 6) & 0x1F;
    if ( *(__int64 (__fastcall **)(int, int, int, int, volatile void *))(W32GetUserSessionState(v15, v14)
                                                                       + 8 * v18
                                                                       + 72184) != xxxSendMessageFF
      && *(__int64 (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, __int64, volatile void *))(W32GetUserSessionState(xxxSendMessageFF, v19) + 8 * v18 + 72184) != xxxWrapSendMessageBSM )
    {
      *((_DWORD *)v12 + 415) = 1;
      UserSessionState = W32GetUserSessionState(xxxWrapSendMessageBSM, v20);
      result = (*(__int64 (__fastcall **)(struct tagWND *, _QWORD, __int64, __int128 *, unsigned __int64))(UserSessionState + 8 * v18 + 72184))(
                 a2,
                 a3,
                 a4,
                 a5,
                 a6);
LABEL_8:
      *((_DWORD *)v12 + 415) = v16;
      return result;
    }
  }
  return -1LL;
}
