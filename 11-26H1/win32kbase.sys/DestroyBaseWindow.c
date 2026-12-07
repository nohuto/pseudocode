/*
 * XREFs of DestroyBaseWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteBaseWindowProperties@@YAXPEAUtagBWND@@@Z
 *     ?UnreferenceMsgDataExternal@CTouchProcessor@@QEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     _guard_dispatch_icall
 *     CleanupInputDelegation
 *     GreDeleteFastMutex
 *     HandleBaseWindowDestruction
 *     HMDestroyObject
 */

__int64 __fastcall DestroyBaseWindow(struct _HEAD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  void (__fastcall *v6)(struct _HEAD *); // rax
  char **v7; // rsi
  char *v8; // rdi
  __int64 v9; // rax
  __int64 UserSessionState; // rax
  char *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // rcx

  *((_DWORD *)a1 + 7) |= 0x80u;
  if ( *((_DWORD *)a1 + 18) )
  {
    CleanupInputDelegation(a1, a2, a3);
  }
  v4 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
  v6 = *(void (__fastcall **)(struct _HEAD *))(v4 + 6824);
  if ( v6 )
  {
    v6(a1);
  }
  if ( *((_QWORD *)a1 + 10) )
  {
    DeleteBaseWindowProperties(a1, v4);
    GreDeleteFastMutex(*((char **)a1 + 10));
    *((_QWORD *)a1 + 10) = 0LL;
  }
  v7 = (char **)((char *)a1 + 96);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (char *)v7 )
    {
      break;
    }
    if ( *((char ***)v8 + 1) != v7 || (v9 = *(_QWORD *)v8, *(char **)(*(_QWORD *)v8 + 8LL) != v8) )
    {
      __fastfail(3u);
    }
    *v7 = (char *)v9;
    *(_QWORD *)(v9 + 8) = v7;
    UserSessionState = W32GetUserSessionState(v5, v4);
    CTouchProcessor::UnreferenceMsgDataExternal(
      *(PERESOURCE **)(UserSessionState + 3248),
      *((_QWORD *)v8 + 2),
      7,
      (__int64)v8);
    GreDeleteFastMutex(v8);
  }
  v11 = (char *)*((_QWORD *)a1 + 15);
  if ( v11 )
  {
    GreDeleteFastMutex(v11);
    *((_QWORD *)a1 + 15) = 0LL;
  }
  HandleBaseWindowDestruction((__int64)a1);
  v14 = (char *)*((_QWORD *)a1 + 17);
  if ( v14 )
  {
    GreDeleteFastMutex(v14);
    *((_QWORD *)a1 + 17) = 0LL;
  }
  *((_QWORD *)a1 + 7) = 0LL;
  return HMDestroyObject(a1, v12, v13);
}
