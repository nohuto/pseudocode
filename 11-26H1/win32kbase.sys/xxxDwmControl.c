/*
 * XREFs of xxxDwmControl
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     xxxVideoPortCalloutThread
 * Callees:
 *     PostWinlogonMessage
 */

__int64 __fastcall xxxDwmControl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // zf
  __int64 v9; // rdx
  __int64 v10; // rcx

  v3 = (unsigned int)a2;
  v4 = a1;
  v5 = -1073741823;
  if ( (_DWORD)a1 == 1034 )
  {
LABEL_9:
    v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 71824) == 0LL;
LABEL_10:
    if ( v8 )
    {
      return v5;
    }
    goto LABEL_11;
  }
  if ( (_DWORD)a1 != 1035 && (_DWORD)a1 != 1036 )
  {
    if ( (_DWORD)a1 != 1037 )
    {
      if ( (_DWORD)a1 != 1038 )
      {
        return v5;
      }
      goto LABEL_11;
    }
    goto LABEL_9;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 71824) )
  {
    v8 = *(_DWORD *)(W32GetUserSessionState(v7, v6) + 71832) == 0;
    goto LABEL_10;
  }
LABEL_11:
  v5 = PostWinlogonMessage(v4, v3, a3);
  if ( (v5 & 0x80000000) == 0 )
  {
    v10 = v4 - 1034;
    if ( (v10 & 0xFFFFFFFB) == 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v10, v9) + 71832) = 1;
    }
  }
  return v5;
}
