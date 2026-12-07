/*
 * XREFs of ?HMGrowHandleTable@@YAHXZ
 * Callers:
 *     HMAllocObjectEx
 *     HMCreateHandleForObject
 *     HMInitHandleTable
 * Callees:
 *     CommitReadOnlyMemory
 *     memset
 */

__int64 __fastcall HMGrowHandleTable(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *UserSessionState; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  ULONG_PTR v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdi
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // r8
  _QWORD *v64; // rdx
  __int64 v65; // r8
  _WORD *v66; // rcx
  __int64 v67; // rcx
  __int64 result; // rax
  ULONG_PTR v69; // [rsp+30h] [rbp+8h] BYREF

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  v8 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 21040);
  if ( *(_QWORD *)(v8 + 8) == 65534LL )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 21040);
  v11 = *(unsigned int *)(v10 + 864);
  v12 = v11 + UserSessionState[2632];
  if ( v12 >= *(_QWORD *)(W32GetUserSessionState(v10, v11, v13) + 21032) )
  {
    return 0LL;
  }
  v17 = v12 - *(_DWORD *)(W32GetUserSessionState(v15, v14, v16) + 21024);
  v69 = 4096LL;
  v21 = W32GetUserSessionState(v19, v18, v20);
  if ( (int)CommitReadOnlyMemory(*(_QWORD *)(v21 + 21008), &v69, v17, 0LL) < 0 )
  {
    return 0LL;
  }
  v25 = W32GetUserSessionState(v23, v22, v24);
  v26 = v69;
  v27 = *(_QWORD *)(v25 + 21040);
  v28 = 5LL * *(_QWORD *)(v27 + 8);
  v31 = W32GetUserSessionState(v27, v29, v30);
  if ( (int)MmCommitSessionMappedView(*(_QWORD *)(v31 + 21000) + 8 * v28, v26) < 0 )
  {
    return 0LL;
  }
  v35 = *(_QWORD *)(W32GetUserSessionState(v33, v32, v34) + 21040);
  *(_DWORD *)(v35 + 864) += 4096;
  v38 = *(_QWORD *)(W32GetUserSessionState(v35, v36, v37) + 21040);
  v39 = *(_DWORD *)(v38 + 864) / 0x28u;
  v41 = *(_QWORD *)(W32GetUserSessionState(v38, v39, v40) + 21040);
  *(_QWORD *)(v41 + 8) = v39;
  v45 = *(_QWORD *)(W32GetUserSessionState(v41, v42, v43) + 21040);
  if ( *(_QWORD *)(v45 + 8) > 0xFFFEuLL )
  {
    v45 = *(_QWORD *)(W32GetUserSessionState(v45, v44, v46) + 21040);
    *(_QWORD *)(v45 + 8) = 65534LL;
  }
  v47 = UserSessionState[2607];
  v48 = W32GetUserSessionState(v45, v44, v46);
  memset((void *)(UserSessionState[2632] + 32 * v47), 0, 32 * (*(_QWORD *)(*(_QWORD *)(v48 + 21040) + 8LL) - v47));
  v52 = *(_QWORD *)(W32GetUserSessionState(v50, v49, v51) + 21040);
  v56 = W32GetUserSessionState(v54, v53, v55);
  memset((void *)(*(_QWORD *)(v56 + 21000) + 40 * v47), 0, 40 * (*(_QWORD *)(v52 + 8) - v47));
  v60 = *(_QWORD *)(W32GetUserSessionState(v58, v57, v59) + 21040);
  v61 = *(_QWORD *)(v60 + 8) - 1LL;
  v64 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v60, v62, v63) + 21000) + 40 * v61);
  v66 = (_WORD *)(32 * v61 + 26);
  if ( v61 >= v47 )
  {
    v66 = (_WORD *)((char *)v66 + UserSessionState[2632]);
    do
    {
      *v66 = 1;
      if ( (v61 & 1) != 0 )
      {
        *v64 = UserSessionState[2609];
        UserSessionState[2609] = v61;
      }
      else
      {
        *v64 = UserSessionState[2608];
        UserSessionState[2608] = v61;
      }
      --v61;
      v66 -= 16;
      v64 -= 5;
    }
    while ( v61 >= v47 );
  }
  v67 = *(_QWORD *)(W32GetUserSessionState(v66, v64, v65) + 21040);
  result = 1LL;
  UserSessionState[2607] = *(_QWORD *)(v67 + 8);
  return result;
}
