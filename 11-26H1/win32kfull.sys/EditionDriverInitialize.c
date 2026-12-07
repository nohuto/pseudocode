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
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 result; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  __int64 UserSessionState; // rbx
  __int64 KernelEvent; // rax
  ForegroundLaunch *v22; // rcx
  ShellForegroundBoost *v23; // rcx
  __int64 v24; // rbx
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8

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
    v8 = W32GetSessionState(v6);
    FreeWin32kApiSetTable((PVOID **)(v8 + 144));
    return 3221225473LL;
  }
  if ( v1 )
  {
    W32PageEntireDriver((__int64)EditionDriverInitialize);
  }
  *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 24) = 1;
  *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 58132) = 0x100000000LL;
  v13 = W32GetSessionState(0x100000000LL);
  result = CreatePerSessionWin32kCall((__int64 *)(v13 + 144));
  if ( (int)result < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  result = anonymous_namespace_::InitializeTimerGlobals(v15, v14, v16);
  if ( (int)result < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  UserSessionState = W32GetUserSessionState(v18, v17, v19);
  KernelEvent = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(UserSessionState + 19904) = KernelEvent;
  if ( !KernelEvent )
  {
    goto LABEL_31;
  }
  *(_QWORD *)(UserSessionState + 19912) = 0LL;
  result = ForegroundLaunch::Initialize(v22);
  if ( (int)result < 0 )
  {
    if ( v1 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)result, 0LL, 0LL);
    }
    return result;
  }
  result = ShellForegroundBoost::Initialize(v23);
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
  v24 = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v26, v25, v27) + 64072) = v24;
  if ( *(_QWORD *)(W32GetUserSessionState(v29, v28, v30) + 64072) )
  {
    result = InitializeWinArrangeGlobal(v32, v31, v33);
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
