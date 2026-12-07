/*
 * XREFs of ?DxgkEngQueryWin32Info@@YAJPEAU_DXGK_QUERY_WIN32_INFO@@@Z
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     UserIsConsoleConnection
 *     UserIsRemoteAndNotDisconnectConnection
 *     UserIsTtmEnabled
 */

__int64 __fastcall DxgkEngQueryWin32Info(struct _DXGK_QUERY_WIN32_INFO *a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 result; // rax
  __int64 (*v11)(void); // rax
  __int64 (__fastcall *v12)(struct _DXGK_QUERY_WIN32_INFO *); // rax
  _DWORD *v13; // rsi
  __int64 v14; // rcx
  bool *v15; // rbx

  v4 = 0;
  v5 = *(unsigned int *)a1;
  if ( !(_DWORD)v5 )
  {
    v13 = (_DWORD *)*((_QWORD *)a1 + 1);
    if ( *((_DWORD *)a1 + 1) != 4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1356;
    }
    v14 = *(_QWORD *)(W32GetSessionState(v5) + 88);
    if ( *(_DWORD *)(v14 + 1212) )
    {
      v4 = *(unsigned __int16 *)(*(_QWORD *)(W32GetSessionState(v14) + 88) + 1168LL);
    }
    *v13 = v4;
    return 0LL;
  }
  v6 = (unsigned int)(v5 - 2);
  if ( !(_DWORD)v6 )
  {
    if ( *((_DWORD *)a1 + 1) == 4 )
    {
      if ( UserIsConsoleConnection(v6, a2, a3) )
      {
        **((_DWORD **)a1 + 1) = 0;
      }
      else
      {
        **((_DWORD **)a1 + 1) = (unsigned int)UserIsRemoteAndNotDisconnectConnection(v8, v7, v9) != 0 ? 2 : 0xFFFF;
      }
      return 0LL;
    }
    return 3221225485LL;
  }
  if ( (_DWORD)v6 == 1 )
  {
    if ( *((_DWORD *)a1 + 1) == 1 )
    {
      v15 = (bool *)*((_QWORD *)a1 + 1);
      *v15 = UserIsTtmEnabled(v6);
      return 0LL;
    }
    return 3221225485LL;
  }
  v11 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 432LL);
  if ( !v11 )
  {
    return 3221225659LL;
  }
  result = v11();
  if ( (int)result >= 0 )
  {
    v12 = *(__int64 (__fastcall **)(struct _DXGK_QUERY_WIN32_INFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24)
                                                                    + 440LL);
    if ( v12 )
    {
      return v12(a1);
    }
    return 3221225659LL;
  }
  return result;
}
