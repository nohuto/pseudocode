/*
 * XREFs of ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     _IsTopLevelWindow
 *     QueueShutdownData
 *     UserSetLastError
 *     xxxCallCtfHook
 */

__int64 __fastcall xxxDestroyWindow_Prologue(struct tagTHREADINFO **a1, struct tagTHREADINFO *a2, int *a3, bool *a4)
{
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // ecx

  v8 = 0;
  v10 = *(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1;
  *a3 = v10;
  if ( a2 != a1[2] )
  {
    if ( !(_DWORD)v10 || (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 2) == 0 )
    {
      UserSetLastError(5);
      return 0LL;
    }
    HMChangeOwnerThread((__int64)a1, (__int64)a2);
  }
  if ( *a3 && (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 130, 0, 0) & 0x10000000) == 0 )
  {
    *a4 = 1;
    _InterlockedOr((volatile signed __int32 *)a2 + 130, 0x10000000u);
  }
  v13 = *((_DWORD *)a1 + 95);
  if ( (v13 & 0x400000) != 0 )
  {
    *((_DWORD *)a1 + 95) = v13 & 0xFFBFFFFF;
    QueueShutdownData((__int64)*a1, 0LL, v11, v12);
  }
  if ( *a3 || (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 130, 0, 0) & 1) != 0 )
  {
    return 1LL;
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v10, v9, v11, v12) + 21040) & 4) != 0
    && a1 == *((struct tagTHREADINFO ***)a2 + 102) )
  {
    v14 = 1;
LABEL_20:
    xxxCallCtfHook(5LL, 4LL, (__int64)*a1, (__int128 *)v14);
    goto LABEL_21;
  }
  v14 = IsTopLevelWindow((__int64)a1) ? 4 : 0;
  if ( (*((_DWORD *)a1 + 95) & 0x10000000) != 0 && *((_DWORD *)a2 + 235) == 1 )
  {
    v14 |= 2u;
  }
  if ( v14 )
  {
    goto LABEL_20;
  }
LABEL_21:
  if ( ((*((_BYTE *)a2 + 712) | *(_BYTE *)(**((_QWORD **)a2 + 62) + 16LL)) & 0x40) != 0 )
  {
    LOBYTE(v8) = (unsigned int)xxxCallHook(4LL, (__int64)*a1, 0LL, 5LL) == 0;
    return v8;
  }
  return 1LL;
}
