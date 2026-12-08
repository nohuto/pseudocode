/*
 * XREFs of EditionDriverInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CursorApiRouter@@SAJXZ
 *     ?Initialize@ForegroundLaunch@@YAJXZ
 *     ?Initialize@ShellForegroundBoost@@YAJXZ
 *     ?InitializeFeedbackData@@YAJXZ
 *     ?InitializeWinArrangeGlobal@@YAJXZ
 *     _anonymous_namespace_::InitializeTimerGlobals
 *     CreatePerSessionWin32kCall
 *     CreateWin32kApiSetTable
 *     FreeWin32kApiSetTable
 *     wil_InitializeFeatureStaging
 */

__int64 __fastcall EditionDriverInitialize(__int64 a1)
{
  int v1; // edi
  int v2; // eax
  __int64 SessionState; // rax
  int Win32kApiSetTable; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rbx
  __int64 KernelEvent; // rax
  ForegroundLaunch *v18; // rcx
  ShellForegroundBoost *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx

  v1 = a1;
  if ( (_DWORD)a1 )
  {
    v2 = wil_InitializeFeatureStaging();
    if ( v2 < 0 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v2, 0LL, 0LL);
    }
  }
  SessionState = W32GetSessionState(a1);
  Win32kApiSetTable = CreateWin32kApiSetTable((_QWORD *)(SessionState + 144));
  if ( Win32kApiSetTable < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, Win32kApiSetTable, 0LL, 0LL);
    }
    v7 = W32GetSessionState(v6);
    FreeWin32kApiSetTable((PVOID **)(v7 + 144));
    return 3221225473LL;
  }
  if ( v1 )
  {
    W32PageEntireDriver((__int64)EditionDriverInitialize);
  }
  *(_DWORD *)(W32GetUserSessionState(v6, v5) + 24) = 1;
  *(_QWORD *)(W32GetUserSessionState(v10, v9) + 58132) = 0x100000000LL;
  v11 = W32GetSessionState(0x100000000LL);
  result = CreatePerSessionWin32kCall((__int64 *)(v11 + 144));
  if ( (int)result < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  result = anonymous_namespace_::InitializeTimerGlobals(v13, v12);
  if ( (int)result < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  UserSessionState = W32GetUserSessionState(v15, v14);
  KernelEvent = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(UserSessionState + 19904) = KernelEvent;
  if ( !KernelEvent )
  {
    goto LABEL_31;
  }
  *(_QWORD *)(UserSessionState + 19912) = 0LL;
  result = ForegroundLaunch::Initialize(v18);
  if ( (int)result < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  result = ShellForegroundBoost::Initialize(v19);
  if ( (int)result < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  result = CursorApiRouter::Initialize();
  if ( (int)result < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  result = InitializeFeedbackData();
  if ( (int)result < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  v20 = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v22, v21) + 64072) = v20;
  if ( *(_QWORD *)(W32GetUserSessionState(v24, v23) + 64072) )
  {
    result = InitializeWinArrangeGlobal(v26, v25);
    if ( (int)result < 0 && v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
  }
  else
  {
LABEL_31:
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
    }
    return 3221225495LL;
  }
  return result;
}
