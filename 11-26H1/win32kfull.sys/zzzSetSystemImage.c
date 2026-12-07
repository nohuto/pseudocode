/*
 * XREFs of ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 * Callers:
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     xxxUpdateSystemIconsFromRegistry
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzFixupGlobalCursorWhenChanged@@YAXPEAUtagCURSOR@@@Z
 */

void __fastcall zzzSetSystemImage(struct tagCURSOR *a1, struct tagCURSOR *a2, __int64 a3, __int64 a4)
{
  char v6; // r12
  int v7; // ecx
  __int128 v8; // xmm2
  __int128 v9; // xmm3
  __int128 v10; // xmm4
  __int128 v11; // xmm5
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 i; // rax
  struct tagCURSOR *v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  struct tagCURSOR *v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rax
  struct tagTHREADINFO *v39; // rax
  __int64 v40; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v42; // rax
  int v43; // r14d
  __int64 v44; // r15
  __int64 v45; // rbx
  struct tagTHREADINFO *v46; // rax
  int v47; // r15d
  __int64 v48; // r14
  __int64 v49; // rbx
  __int64 UserSessionState; // rax

  if ( *((_QWORD *)a1 + 3) )
  {
    v6 = 1;
    v23 = a1;
    do
    {
      if ( (*((_DWORD *)v23 + 20) & 8) != 0 )
      {
        v47 = 0;
        if ( *((int *)v23 + 22) > 0 )
        {
          v48 = 0LL;
          do
          {
            v49 = *(_QWORD *)(v48 + *((_QWORD *)v23 + 12));
            UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
            HMChangeOwnerProcess(v49, *(_QWORD *)(UserSessionState + 19840));
            ++v47;
            *(_QWORD *)(v49 + 24) = 0LL;
            v48 += 8LL;
          }
          while ( v47 < *((_DWORD *)v23 + 22) );
        }
      }
      if ( v23 == a1 )
      {
        if ( (*((_DWORD *)a1 + 20) & 8) == 0 )
        {
          if ( *((_QWORD *)v23 + 11) )
          {
            GreDecQuotaCount(*((_QWORD *)v23 + 3));
            v28 = W32GetUserSessionState(v25, v24, v26, v27);
            GreIncQuotaCount(*(_QWORD *)(*(_QWORD *)(v28 + 19840) + 456LL));
          }
          if ( *((_QWORD *)v23 + 12) )
          {
            GreDecQuotaCount(*((_QWORD *)v23 + 3));
            v33 = W32GetUserSessionState(v30, v29, v31, v32);
            GreIncQuotaCount(*(_QWORD *)(*(_QWORD *)(v33 + 19840) + 456LL));
          }
          if ( *((_QWORD *)v23 + 16) )
          {
            GreDecQuotaCount(*((_QWORD *)v23 + 3));
            v38 = W32GetUserSessionState(v35, v34, v36, v37);
            GreIncQuotaCount(*(_QWORD *)(*(_QWORD *)(v38 + 19840) + 456LL));
          }
        }
      }
      else
      {
        v42 = W32GetUserSessionState(a1, a2, a3, a4);
        HMChangeOwnerProcess((__int64)v23, *(_QWORD *)(v42 + 19840));
        *((_QWORD *)v23 + 3) = 0LL;
      }
      v23 = (struct tagCURSOR *)*((_QWORD *)v23 + 5);
    }
    while ( v23 );
  }
  else
  {
    v6 = 0;
  }
  v7 = *((_DWORD *)a1 + 37);
  v8 = *(_OWORD *)((char *)a1 + 84);
  v9 = *(_OWORD *)((char *)a1 + 100);
  v10 = *(_OWORD *)((char *)a1 + 116);
  v11 = *(_OWORD *)((char *)a1 + 132);
  *(_OWORD *)((char *)a1 + 84) = *(_OWORD *)((char *)a2 + 84);
  *(_OWORD *)((char *)a1 + 100) = *(_OWORD *)((char *)a2 + 100);
  *(_OWORD *)((char *)a1 + 116) = *(_OWORD *)((char *)a2 + 116);
  *(_OWORD *)((char *)a1 + 132) = *(_OWORD *)((char *)a2 + 132);
  *((_DWORD *)a1 + 37) = *((_DWORD *)a2 + 37);
  *(_OWORD *)((char *)a2 + 84) = v8;
  *(_OWORD *)((char *)a2 + 100) = v9;
  *(_OWORD *)((char *)a2 + 116) = v10;
  *(_OWORD *)((char *)a2 + 132) = v11;
  *((_DWORD *)a2 + 37) = v7;
  v12 = *((unsigned int *)a1 + 20);
  *((_DWORD *)a1 + 20) = v12 ^ (*((_DWORD *)a2 + 20) ^ *((_DWORD *)a1 + 20)) & 8;
  *((_DWORD *)a2 + 20) ^= ((unsigned __int8)v12 ^ (unsigned __int8)*((_DWORD *)a2 + 20)) & 8;
  v13 = *((_DWORD *)a2 + 19);
  *((_DWORD *)a2 + 19) = *((_DWORD *)a1 + 19);
  *((_DWORD *)a1 + 19) = v13;
  v14 = *((_QWORD *)a1 + 5);
  *((_QWORD *)a1 + 5) = *((_QWORD *)a2 + 5);
  v15 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 5) = v14;
  while ( v15 )
  {
    *(_QWORD *)(v15 + 48) = a2;
    v15 = *(_QWORD *)(v15 + 40);
  }
  for ( i = *((_QWORD *)a1 + 6); i; i = *(_QWORD *)(i + 40) )
  {
    *(_QWORD *)(i + 48) = a1;
  }
  if ( v6 )
  {
    v17 = a1;
    do
    {
      if ( v17 == a1 )
      {
        if ( (*((_DWORD *)a1 + 20) & 8) == 0 )
        {
          if ( *((_QWORD *)v17 + 11) )
          {
            v18 = W32GetUserSessionState(v14, v12, a3, a4);
            GreDecQuotaCount(*(_QWORD *)(*(_QWORD *)(v18 + 19840) + 456LL));
            GreIncQuotaCount(*((_QWORD *)v17 + 3));
          }
          if ( *((_QWORD *)v17 + 12) )
          {
            v19 = W32GetUserSessionState(v14, v12, a3, a4);
            GreDecQuotaCount(*(_QWORD *)(*(_QWORD *)(v19 + 19840) + 456LL));
            GreIncQuotaCount(*((_QWORD *)v17 + 3));
          }
          if ( *((_QWORD *)v17 + 16) )
          {
            v20 = W32GetUserSessionState(v14, v12, a3, a4);
            GreDecQuotaCount(*(_QWORD *)(*(_QWORD *)(v20 + 19840) + 456LL));
            GreIncQuotaCount(*((_QWORD *)v17 + 3));
          }
        }
      }
      else
      {
        v39 = PtiCurrent();
        HMChangeOwnerProcess((__int64)v17, (__int64)v39);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v40);
        if ( CurrentProcessWin32Process )
        {
          v14 = -*(_QWORD *)CurrentProcessWin32Process;
          v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          CurrentProcessWin32Process &= v12;
        }
        *((_QWORD *)v17 + 3) = CurrentProcessWin32Process;
      }
      if ( (*((_DWORD *)v17 + 20) & 8) != 0 )
      {
        v43 = 0;
        if ( *((int *)v17 + 22) > 0 )
        {
          v44 = 0LL;
          do
          {
            v45 = *(_QWORD *)(v44 + *((_QWORD *)v17 + 12));
            v46 = PtiCurrent();
            HMChangeOwnerProcess(v45, (__int64)v46);
            v44 += 8LL;
            ++v43;
            *(_QWORD *)(v45 + 24) = *((_QWORD *)v17 + 3);
          }
          while ( v43 < *((_DWORD *)v17 + 22) );
        }
      }
      v17 = (struct tagCURSOR *)*((_QWORD *)v17 + 5);
    }
    while ( v17 );
    zzzFixupGlobalCursorWhenChanged(a1, v12, a3, a4);
    _DestroyCursor(a1, 2LL, v21, v22);
  }
  zzzFixupGlobalCursorWhenChanged(a2, v12, a3, a4);
}
