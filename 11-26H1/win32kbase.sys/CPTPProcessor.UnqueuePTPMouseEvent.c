/*
 * XREFs of ?UnqueuePTPMouseEvent@CPTPProcessor@@CA_NPEAUtagPTPMOUSEEVENT@@0PEA_N@Z
 * Callers:
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 * Callees:
 *     ?HandlePTPDeferredMouseInputTimer@CHidInput@@QEAAX_NK@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

char __fastcall CPTPProcessor::UnqueuePTPMouseEvent(struct tagPTPMOUSEEVENT *a1, struct tagPTPMOUSEEVENT *a2, bool *a3)
{
  unsigned __int64 *v6; // rbp
  char v7; // di
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // r14
  __int64 v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // r15
  __int64 v22; // r13
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // [rsp+60h] [rbp+18h]

  v6 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2) + 3328);
  W32AcquirePushLockExclusiveEx(v6);
  v7 = 0;
  *a3 = 0;
  UserSessionState = W32GetUserSessionState(v9, v8);
  if ( !*(_DWORD *)(UserSessionState + 3324) )
  {
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v6);
    return 0;
  }
  v14 = W32GetUserSessionState(v11, v10);
  v33 = v14;
  v15 = (*(_BYTE *)(v14 + 3320) - *(_BYTE *)(UserSessionState + 3324) + 1) & 0x3F;
  v18 = 152 * (v15 + 22) + W32GetUserSessionState(v17, v16);
  *(_OWORD *)a1 = *(_OWORD *)v18;
  *((_OWORD *)a1 + 1) = *(_OWORD *)(v18 + 16);
  *((_OWORD *)a1 + 2) = *(_OWORD *)(v18 + 32);
  *((_OWORD *)a1 + 3) = *(_OWORD *)(v18 + 48);
  *((_OWORD *)a1 + 4) = *(_OWORD *)(v18 + 64);
  *((_OWORD *)a1 + 5) = *(_OWORD *)(v18 + 80);
  *((_OWORD *)a1 + 6) = *(_OWORD *)(v18 + 96);
  *((_OWORD *)a1 + 7) = *(_OWORD *)(v18 + 112);
  *((_OWORD *)a1 + 8) = *(_OWORD *)(v18 + 128);
  *((_QWORD *)a1 + 18) = *(_QWORD *)(v18 + 144);
  if ( (*((_WORD *)a1 + 6) & 0xF3FF) == 0 )
  {
    goto LABEL_7;
  }
  v20 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
  v21 = (v20 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  v22 = W32GetUserSessionState(v20, v21);
  W32GetUserSessionState(v24, v23);
  v25 = v21 - *(_QWORD *)(v22 + 3336);
  if ( v25 >= 0x32 )
  {
    *(_QWORD *)(v22 + 3336) = v21;
    v14 = v33;
LABEL_7:
    v29 = (unsigned int)(*(_DWORD *)(UserSessionState + 3324) - 1);
    *(_DWORD *)(UserSessionState + 3324) = v29;
    if ( (_DWORD)v29 )
    {
      v30 = ((unsigned __int8)*(_DWORD *)(v14 + 3320) - (_BYTE)v29 + 1) & 0x3F;
      v31 = W32GetUserSessionState(v29, v19);
      *a3 = 1;
      v32 = 152 * (v30 + 22) + v31;
      *(_OWORD *)a2 = *(_OWORD *)v32;
      *((_OWORD *)a2 + 1) = *(_OWORD *)(v32 + 16);
      *((_OWORD *)a2 + 2) = *(_OWORD *)(v32 + 32);
      *((_OWORD *)a2 + 3) = *(_OWORD *)(v32 + 48);
      *((_OWORD *)a2 + 4) = *(_OWORD *)(v32 + 64);
      *((_OWORD *)a2 + 5) = *(_OWORD *)(v32 + 80);
      *((_OWORD *)a2 + 6) = *(_OWORD *)(v32 + 96);
      *((_OWORD *)a2 + 7) = *(_OWORD *)(v32 + 112);
      *((_OWORD *)a2 + 8) = *(_OWORD *)(v32 + 128);
      *((_QWORD *)a2 + 18) = *(_QWORD *)(v32 + 144);
    }
    v7 = 1;
    goto LABEL_10;
  }
  v26 = 50 - v25;
  v27 = W32GetUserSessionState(v25, v19);
  CHidInput::HandlePTPDeferredMouseInputTimer(*(CHidInput **)(v27 + 17880), v28, v26);
LABEL_10:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v6);
  return v7;
}
