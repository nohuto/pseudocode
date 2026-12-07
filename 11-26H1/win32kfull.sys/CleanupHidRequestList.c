/*
 * XREFs of CleanupHidRequestList
 * Callers:
 *     <none>
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?FreeHidPageOnlyRequest@@YAXPEAUtagHID_PAGEONLY_REQUEST@@@Z
 *     FreeHidTLCInfo
 */

void __fastcall CleanupHidRequestList(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // edx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // r8
  bool v11; // zf
  int v12; // ecx
  __int64 v13; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rcx
  char v18; // [rsp+30h] [rbp+8h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v18,
    (struct _KTHREAD **)(UserSessionState + 96));
  v9 = *(_QWORD **)(W32GetUserSessionState(v5, v4, v6) + 184);
  while ( v9 != (_QWORD *)(W32GetUserSessionState((_DWORD)v8, v7, v10) + 184) )
  {
    v8 = v9;
    v9 = (_QWORD *)*v9;
    v11 = *((_DWORD *)v8 + 5) == 0;
    *(_QWORD *)((char *)v8 + 36) = 0LL;
    *((_DWORD *)v8 + 8) = 0;
    *((_DWORD *)v8 + 6) = 0;
    if ( v11 )
    {
      FreeHidTLCInfo(v8, v7, v10);
    }
  }
  while ( 1 )
  {
    v13 = W32GetUserSessionState(v12, v7, v10);
    if ( *(_QWORD *)(v13 + 200) == v13 + 200 )
    {
      break;
    }
    v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 200);
    *(_DWORD *)(v17 + 20) = 0;
    FreeHidPageOnlyRequest((struct tagHID_PAGEONLY_REQUEST ***)v17);
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v18);
}
