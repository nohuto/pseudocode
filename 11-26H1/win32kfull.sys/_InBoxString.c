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
  __int64 v13; // r8
  unsigned int v14; // ecx
  int v15; // edx
  unsigned int v16; // ecx
  int v17; // r14d
  __int64 result; // rax
  __int64 v19; // rdi
  int v20; // edx
  __int64 v21; // r8
  int v22; // edx
  __int64 v23; // r8
  __int64 UserSessionState; // rax

  v12 = PtiCurrent();
  if ( !IsPseudoPwnd((__int64)a2) && v12 )
  {
    v14 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 28LL);
    if ( a1 == 678 )
    {
      v15 = 399;
      v16 = v14 >> 6;
    }
    else
    {
      v15 = 332;
      v16 = v14 >> 9;
    }
    v17 = *((_DWORD *)v12 + 415);
    LOBYTE(v16) = v16 & 1;
    if ( (_BYTE)v16 || (*(_DWORD *)(*((_QWORD *)a2 + 5) + 28LL) & 0x30) == 0 )
    {
      *((_DWORD *)v12 + 415) = 2;
      if ( a3 == v15 )
      {
        result = NtUserfnINSTRINGNULL((__int64)a2, a3, a4, a5, a6, a7, a8);
      }
      else
      {
        result = NtUserfnINSTRING((__int64)a2, a3, a4, a5, a6, a7, a8);
      }
      goto LABEL_8;
    }
    v19 = (a7 + 6) & 0x1F;
    if ( *(__int64 (__fastcall **)(int, int, int, int, volatile void *))(W32GetUserSessionState(v16, v15, v13)
                                                                       + 8 * v19
                                                                       + 72184) != xxxSendMessageFF
      && *(__int64 (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, __int64, volatile void *))(W32GetUserSessionState((unsigned int)xxxSendMessageFF, v20, v21) + 8 * v19 + 72184) != xxxWrapSendMessageBSM )
    {
      *((_DWORD *)v12 + 415) = 1;
      UserSessionState = W32GetUserSessionState((unsigned int)xxxWrapSendMessageBSM, v22, v23);
      result = (*(__int64 (__fastcall **)(struct tagWND *, _QWORD, __int64, __int128 *, unsigned __int64))(UserSessionState + 8 * v19 + 72184))(
                 a2,
                 a3,
                 a4,
                 a5,
                 a6);
LABEL_8:
      *((_DWORD *)v12 + 415) = v17;
      return result;
    }
  }
  return -1LL;
}
