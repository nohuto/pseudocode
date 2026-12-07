/*
 * XREFs of CmpCommitDiscardReplacePost
 * Callers:
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDecommisssionKcb
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDetachFromRegistryProcess
 *     CmpDiscardKcb
 *     CmpMarkKeyUnbacked
 *     CmpRebuildKcbCache
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpRemoveFromDelayedClose
 */

__int64 __fastcall CmpCommitDiscardReplacePost(_WORD *Entry, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  _QWORD *v6; // rbx
  __int64 v7; // rax
  volatile signed __int64 *v8; // rsi
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // r14
  __int64 v16; // rax
  _QWORD *v17; // r14
  __int64 v18; // rax
  unsigned int v19; // r12d
  __int64 v20; // r13
  __int64 i; // rbx
  _QWORD *v22; // rax
  PVOID *v23; // rbp
  _QWORD *v24; // r14
  unsigned int v26; // [rsp+20h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-78h] BYREF

  v3 = a3 + 16;
  v6 = *(_QWORD **)v3;
  if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v7 = *v6, *(_QWORD **)(*v6 + 8LL) != v6) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v3 = v7;
  v8 = v6 - 15;
  *(_QWORD *)(v7 + 8) = v3;
  v6[1] = v6;
  *v6 = v6;
  *((_WORD *)v6 - 27) = Entry[33];
  v6[9] = *((_QWORD *)Entry + 24);
  Entry[33] = 0;
  *((_QWORD *)Entry + 24) = 0LL;
  *(_QWORD *)(v6[9] + 16LL) = v6 - 15;
  v9 = *((_DWORD *)Entry + 10);
  if ( v9 != -1 )
  {
    *((_DWORD *)v6 - 20) = v9;
    CmpMarkKeyUnbacked((__int64)Entry, a2);
    CmpRebuildKcbCache((ULONG_PTR)(v6 - 15), a2);
  }
  CmpDiscardKcb((ULONG_PTR)Entry);
  v10 = *(v6 - 11);
  v11 = 3LL
      * (((101027 * (*((_DWORD *)v6 - 26) ^ (*((_DWORD *)v6 - 26) >> 9))) ^ ((unsigned int)(101027
                                                                                          * (*((_DWORD *)v6 - 26) ^ (*((_DWORD *)v6 - 26) >> 9))) >> 9)) & (*(_DWORD *)(v10 + 1656) - 1));
  v12 = *(_QWORD *)(v10 + 1648);
  *(v6 - 12) = *(_QWORD *)(v12
                         + 24LL
                         * (((101027 * (*((_DWORD *)v6 - 26) ^ (*((_DWORD *)v6 - 26) >> 9))) ^ ((unsigned int)(101027 * (*((_DWORD *)v6 - 26) ^ (*((_DWORD *)v6 - 26) >> 9))) >> 9)) & (*(_DWORD *)(v10 + 1656) - 1))
                         + 16);
  *(_QWORD *)(v12 + 8 * v11 + 16) = v6 - 13;
  v13 = v6[9];
  v14 = (_QWORD *)(v13 + 32);
  v15 = *(_QWORD **)(v13 + 32);
  while ( v15 != v14 )
  {
    CmpReferenceKeyControlBlockUnsafe(v6 - 15);
    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)Entry);
    v13 = v6[9];
    v15 = (_QWORD *)*v15;
    v14 = (_QWORD *)(v13 + 32);
  }
  v16 = v13 + 48;
  v17 = *(_QWORD **)(v13 + 48);
  while ( v17 != (_QWORD *)v16 )
  {
    CmpReferenceKeyControlBlockUnsafe(v6 - 15);
    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)Entry);
    v17 = (_QWORD *)*v17;
    v16 = v6[9] + 48LL;
  }
  v18 = *(v6 - 11);
  memset(&ApcState, 0, sizeof(ApcState));
  v19 = *(_DWORD *)(v18 + 1656);
  v20 = *(_QWORD *)(v18 + 1648);
  v26 = v19;
  CmpAttachToRegistryProcess(&ApcState);
  for ( i = 0LL; (unsigned int)i < v19; i = (unsigned int)(i + 1) )
  {
    v22 = *(_QWORD **)(v20 + 24 * i + 16);
    if ( v22 )
    {
      do
      {
        v23 = (PVOID *)(v22 - 2);
        if ( *(v22 - 2) )
        {
          v24 = v22 + 1;
          if ( (_WORD *)v22[7] == Entry )
          {
            ++v22[36];
            v22[7] = v8;
            if ( *(_QWORD *)Entry )
            {
              CmpReferenceKeyControlBlockUnsafe(v8);
              CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)Entry);
            }
          }
        }
        else
        {
          CmpRemoveFromDelayedClose((__int64)(v22 - 2));
          CmpCleanUpKcbCacheWithLock((ULONG_PTR)v23, a2);
          CmpDecommisssionKcb(v23);
          v24 = (_QWORD *)(v20 + 16 + 24 * i);
        }
        v22 = (_QWORD *)*v24;
      }
      while ( *v24 );
      v19 = v26;
    }
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  CmpDereferenceKeyControlBlockWithLock((char *)Entry, a2, 0);
  CmpDereferenceKeyControlBlockWithLock((char *)v8, a2, 0);
  return 0LL;
}
