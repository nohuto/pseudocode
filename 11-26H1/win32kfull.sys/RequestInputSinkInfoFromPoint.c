/*
 * XREFs of RequestInputSinkInfoFromPoint
 * Callers:
 *     NtUserCompositionInputSinkLuidFromPoint
 *     NtUserCompositionInputSinkViewInstanceIdFromPoint
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     memset_0
 */

__int64 __fastcall RequestInputSinkInfoFromPoint(_OWORD *a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _OWORD *UserSessionState; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  LONG v40; // ebx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  _OWORD v46[7]; // [rsp+38h] [rbp-19h] BYREF
  char v47; // [rsp+C0h] [rbp+6Fh] BYREF

  v3 = 0;
  while ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 19936) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v5, v4) + 19980) != 1 )
    {
      *(_BYTE *)(W32GetUserSessionState(v7, v6) + 19980) = 1;
      UserSessionState = (_OWORD *)W32GetUserSessionState(v9, v8);
      UserSessionState[1258] = *a1;
      UserSessionState[1259] = a1[1];
      UserSessionState[1260] = a1[2];
      UserSessionState[1261] = a1[3];
      UserSessionState[1262] = a1[4];
      UserSessionState[1263] = a1[5];
      UserSessionState[1264] = a1[6];
      if ( *(_DWORD *)(W32GetUserSessionState(v12, v11) + 65320) )
      {
        *(_DWORD *)(W32GetUserSessionState(v14, v13) + 65324) = 1;
        v35 = W32GetUserSessionState(v34, v33);
        KeSetEvent(*(PRKEVENT *)(v35 + 19952), 1, 0);
      }
      else
      {
        WakeMIT(2LL);
      }
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v47);
      v17 = W32GetUserSessionState(v16, v15);
      KeWaitForSingleObject(*(PVOID *)(v17 + 19992), UserRequest, 1, 1u, 0LL);
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v47);
      *(_DWORD *)(W32GetUserSessionState(v19, v18) + 65324) = 0;
      v3 = *((_DWORD *)UserSessionState + 5036);
      if ( v3 )
      {
        *a1 = UserSessionState[1258];
        a1[1] = UserSessionState[1259];
        a1[2] = UserSessionState[1260];
        a1[3] = UserSessionState[1261];
        a1[4] = UserSessionState[1262];
        a1[5] = UserSessionState[1263];
        v27 = UserSessionState[1264];
      }
      else
      {
        memset_0(v46, 0, sizeof(v46));
        v22 = v46[1];
        *a1 = v46[0];
        v23 = v46[2];
        a1[1] = v22;
        v24 = v46[3];
        a1[2] = v23;
        v25 = v46[4];
        a1[3] = v24;
        v26 = v46[5];
        a1[4] = v25;
        v27 = v46[6];
        a1[5] = v26;
      }
      a1[6] = v27;
      *(_BYTE *)(W32GetUserSessionState(v21, v20) + 19980) = 0;
      if ( *(_DWORD *)(W32GetUserSessionState(v29, v28) + 19976) )
      {
        v40 = *(_DWORD *)(W32GetUserSessionState(v31, v30) + 19976);
        v43 = W32GetUserSessionState(v42, v41);
        KeReleaseSemaphore(*(PRKSEMAPHORE *)(v43 + 19968), 0, v40, 0);
        *(_DWORD *)(W32GetUserSessionState(v45, v44) + 19976) = 0;
      }
      return v3;
    }
    v36 = W32GetUserSessionState(v7, v6);
    ++*(_DWORD *)(v36 + 19976);
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v47);
    v39 = W32GetUserSessionState(v38, v37);
    KeWaitForSingleObject(*(PVOID *)(v39 + 19968), UserRequest, 0, 0, 0LL);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v47);
  }
  return v3;
}
