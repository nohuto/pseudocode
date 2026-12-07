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

__int64 __fastcall RequestInputSinkInfoFromPoint(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _OWORD *UserSessionState; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rax
  LONG v66; // ebx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  _OWORD v76[7]; // [rsp+38h] [rbp-19h] BYREF
  char v77; // [rsp+C0h] [rbp+6Fh] BYREF

  v5 = 0;
  while ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 19936) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v7, v6, v8, v9) + 19980) != 1 )
    {
      *(_BYTE *)(W32GetUserSessionState(v11, v10, v12, v13) + 19980) = 1;
      UserSessionState = (_OWORD *)W32GetUserSessionState(v15, v14, v16, v17);
      UserSessionState[1258] = *a1;
      UserSessionState[1259] = a1[1];
      UserSessionState[1260] = a1[2];
      UserSessionState[1261] = a1[3];
      UserSessionState[1262] = a1[4];
      UserSessionState[1263] = a1[5];
      UserSessionState[1264] = a1[6];
      if ( *(_DWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 65320) )
      {
        *(_DWORD *)(W32GetUserSessionState(v24, v23, v25, v26) + 65324) = 1;
        v59 = W32GetUserSessionState(v56, v55, v57, v58);
        KeSetEvent(*(PRKEVENT *)(v59 + 19952), 1, 0);
      }
      else
      {
        WakeMIT(2LL);
      }
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v77);
      v31 = W32GetUserSessionState(v28, v27, v29, v30);
      KeWaitForSingleObject(*(PVOID *)(v31 + 19992), UserRequest, 1, 1u, 0LL);
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v77);
      *(_DWORD *)(W32GetUserSessionState(v33, v32, v34, v35) + 65324) = 0;
      v5 = *((_DWORD *)UserSessionState + 5036);
      if ( v5 )
      {
        *a1 = UserSessionState[1258];
        a1[1] = UserSessionState[1259];
        a1[2] = UserSessionState[1260];
        a1[3] = UserSessionState[1261];
        a1[4] = UserSessionState[1262];
        a1[5] = UserSessionState[1263];
        v45 = UserSessionState[1264];
      }
      else
      {
        memset_0(v76, 0, sizeof(v76));
        v40 = v76[1];
        *a1 = v76[0];
        v41 = v76[2];
        a1[1] = v40;
        v42 = v76[3];
        a1[2] = v41;
        v43 = v76[4];
        a1[3] = v42;
        v44 = v76[5];
        a1[4] = v43;
        v45 = v76[6];
        a1[5] = v44;
      }
      a1[6] = v45;
      *(_BYTE *)(W32GetUserSessionState(v37, v36, v38, v39) + 19980) = 0;
      if ( *(_DWORD *)(W32GetUserSessionState(v47, v46, v48, v49) + 19976) )
      {
        v66 = *(_DWORD *)(W32GetUserSessionState(v51, v50, v52, v53) + 19976);
        v71 = W32GetUserSessionState(v68, v67, v69, v70);
        KeReleaseSemaphore(*(PRKSEMAPHORE *)(v71 + 19968), 0, v66, 0);
        *(_DWORD *)(W32GetUserSessionState(v73, v72, v74, v75) + 19976) = 0;
      }
      return v5;
    }
    v60 = W32GetUserSessionState(v11, v10, v12, v13);
    ++*(_DWORD *)(v60 + 19976);
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v77);
    v65 = W32GetUserSessionState(v62, v61, v63, v64);
    KeWaitForSingleObject(*(PVOID *)(v65 + 19968), UserRequest, 0, 0, 0LL);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v77);
  }
  return v5;
}
