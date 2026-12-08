/*
 * XREFs of VidMmSelectPagingOperation
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VidMmSelectPagingOperation(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 *a4)
{
  _QWORD *v5; // r14
  __int64 v6; // rsi
  unsigned __int8 v7; // r13
  __int64 v8; // r15
  __int64 *v9; // r12
  __int64 *v10; // rbx
  __int64 v11; // r12
  char v12; // al
  VIDMM_GLOBAL *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // r9d
  unsigned __int8 v20; // dl
  char v21; // dl
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r15
  VIDMM_GLOBAL *v27; // rax
  __int64 v28; // r15
  VIDMM_GLOBAL *v29; // rbx
  __int64 *v30; // r12
  char v31; // dl
  __int64 *v32; // r8
  char v33; // cl
  __int64 v34; // rax
  _QWORD *v35; // rax
  __int64 v36; // rcx
  VIDMM_GLOBAL *v38; // rbx
  char v39; // r8
  __int64 *v40; // rdx
  char v41; // cl
  __int64 v42; // rax
  VIDMM_GLOBAL *v43; // rbx
  __int64 *v44; // rdx
  char v45; // r8
  char v46; // cl
  __int64 v47; // rax
  __int64 **v48; // r10
  __int64 **v49; // r10
  __int64 v50; // rcx
  __int64 **v51; // r11
  __int64 **v52; // r11
  __int64 **v53; // r10
  __int64 **v54; // r10
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  _QWORD *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  int v63; // [rsp+50h] [rbp-78h]
  int v64; // [rsp+50h] [rbp-78h]
  int v65; // [rsp+50h] [rbp-78h]
  __int64 *v66; // [rsp+58h] [rbp-70h]
  char v67[8]; // [rsp+68h] [rbp-60h] BYREF
  PULONG_PTR PushLock; // [rsp+70h] [rbp-58h]
  int v69; // [rsp+78h] [rbp-50h]
  char v70; // [rsp+D0h] [rbp+8h]
  char v71; // [rsp+D0h] [rbp+8h]
  char v72; // [rsp+D0h] [rbp+8h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 184), 0);
  v8 = a1 + 64;
  *(_QWORD *)(a1 + 192) = KeGetCurrentThread();
  v9 = *(__int64 **)(a1 + 64);
  if ( v9 == (__int64 *)(a1 + 64) )
  {
    v10 = 0LL;
    v11 = 0LL;
  }
  else
  {
    v38 = *(VIDMM_GLOBAL **)a1;
    v71 = 1;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v38 + 5162, 0);
    *((_QWORD *)v38 + 5163) = KeGetCurrentThread();
    v64 = *((_DWORD *)v38 + 10334);
    *((_QWORD *)v38 + 5163) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v38 + 5162, 0);
    KeLeaveCriticalRegion();
    v39 = 0;
    v40 = v9;
    do
    {
      v10 = v40;
      if ( v64
        && (v55 = v40[4], *(_BYTE *)(v55 + 24))
        && *(_DWORD *)(v55 + 48) == 203
        && (**(_DWORD **)(*(_QWORD *)(v55 + 64) + 96LL) & 0x20000) != 0 )
      {
        v41 = v71;
      }
      else
      {
        v41 = 0;
        v39 = 1;
        v71 = 0;
      }
      v42 = *v40;
      if ( *v40 == v8 )
      {
        break;
      }
      if ( *(__int64 **)(v42 + 8) != v40 )
      {
        goto LABEL_64;
      }
      v48 = (__int64 **)v40[1];
      if ( *v48 != v40 )
      {
        goto LABEL_64;
      }
      *v48 = (__int64 *)v42;
      *(_QWORD *)(v42 + 8) = v48;
      v49 = *(__int64 ***)(a1 + 72);
      if ( *v49 != (__int64 *)v8 )
      {
        goto LABEL_64;
      }
      *v40 = v8;
      v40[1] = (__int64)v49;
      *v49 = v40;
      *(_QWORD *)(a1 + 72) = v40;
      if ( (__int64 *)v42 == v9 )
      {
        break;
      }
      v40 = (__int64 *)v42;
    }
    while ( v41 );
    if ( v39 )
    {
      if ( v10 )
      {
        goto LABEL_34;
      }
      v11 = 0LL;
    }
    else
    {
      v11 = 0LL;
      v10 = 0LL;
    }
  }
  v12 = *(_BYTE *)(a1 + 213);
  if ( v12 == 1 || v12 == 3 )
  {
    v13 = *(VIDMM_GLOBAL **)a1;
    v14 = *(_QWORD *)a1 + 45016LL;
    PushLock = (PULONG_PTR)v14;
    if ( v14 && *(struct _KTHREAD **)(v14 + 8) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        v15,
        262146LL,
        v16,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1510LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx(PushLock, 0) )
    {
      if ( bTracingEnabled )
      {
        v19 = *((_DWORD *)PushLock + 6);
        if ( v19 != -1 && (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v17, &EventBlockThread, v18, v19);
        }
      }
      ExAcquirePushLockSharedEx(PushLock, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)PushLock + 4);
    v69 = 1;
    if ( *((VIDMM_GLOBAL **)v13 + 5631) == (VIDMM_GLOBAL *)((char *)v13 + 45048) )
    {
      if ( *((VIDMM_GLOBAL **)v13 + 5633) == (VIDMM_GLOBAL *)((char *)v13 + 45064) )
      {
        if ( *((VIDMM_GLOBAL **)v13 + 5635) == (VIDMM_GLOBAL *)((char *)v13 + 45080) )
        {
          if ( !*(_BYTE *)(*((_QWORD *)v13 + 3) + 3165LL) && !*(_BYTE *)(*((_QWORD *)v13 + 2) + 1025LL)
            || *((VIDMM_GLOBAL **)v13 + 5637) == (VIDMM_GLOBAL *)((char *)v13 + 45096) )
          {
            v69 = 0;
            _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
            ExReleasePushLockSharedEx(PushLock, 0);
            KeLeaveCriticalRegion();
            v6 = 0LL;
            goto LABEL_22;
          }
          v20 = 4;
        }
        else
        {
          v20 = 3;
        }
      }
      else
      {
        v20 = 2;
      }
    }
    else
    {
      v20 = 1;
    }
    v7 = 1;
    v11 = *((_QWORD *)v13 + 2 * (unsigned int)v20 + 5629) - 184LL;
    if ( !VIDMM_GLOBAL::IsTdrPending(v13) )
    {
      if ( v21 == 2 )
      {
        v59 = *(_QWORD **)(v11 + 240);
        if ( v59 )
        {
          v60 = v59[28];
          if ( v60 > *(_QWORD *)(*v59 + 4568LL) )
          {
            v61 = *((_QWORD *)v13 + 571) - v60;
            v62 = *(_QWORD *)v13;
            if ( v61 > *(_QWORD *)(*(_QWORD *)v13 + 128LL) )
            {
              *(_QWORD *)(v62 + 128) = v61;
              *(_BYTE *)(v62 + 214) = 8;
            }
            v11 = 0LL;
          }
        }
      }
      else if ( v21 == 3 )
      {
        v22 = *(_QWORD *)v13;
        v23 = *(_QWORD *)(v11 + 216);
        v24 = *((_QWORD *)v13 + 571);
        v25 = *(_QWORD *)(*(_QWORD *)v13 + 128LL);
        if ( v24 < v23 )
        {
          v58 = v24 - v23;
          if ( v58 > v25 )
          {
            *(_QWORD *)(v22 + 128) = v58;
            *(_BYTE *)(v22 + 214) = 6;
          }
          v11 = 0LL;
        }
        else if ( v25 < 0 )
        {
          *(_QWORD *)(v22 + 128) = 0LL;
          *(_BYTE *)(v22 + 214) = 6;
        }
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v67);
    v6 = v11;
    if ( v11 && (*(_BYTE *)(v11 + 312) & 7) == 1 )
    {
      goto LABEL_37;
    }
LABEL_22:
    v26 = a1 + 48;
    if ( *(_QWORD *)(a1 + 48) == a1 + 48 )
    {
      goto LABEL_23;
    }
    v43 = *(VIDMM_GLOBAL **)a1;
    v66 = *(__int64 **)(a1 + 48);
    v72 = 1;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v43 + 5162, 0);
    *((_QWORD *)v43 + 5163) = KeGetCurrentThread();
    v65 = *((_DWORD *)v43 + 10334);
    *((_QWORD *)v43 + 5163) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v43 + 5162, 0);
    KeLeaveCriticalRegion();
    v44 = v66;
    v45 = 0;
    do
    {
      v10 = v44;
      if ( v65
        && (v56 = v44[4], *(_BYTE *)(v56 + 24))
        && *(_DWORD *)(v56 + 48) == 203
        && (**(_DWORD **)(*(_QWORD *)(v56 + 64) + 96LL) & 0x20000) != 0 )
      {
        v46 = v72;
      }
      else
      {
        v46 = 0;
        v45 = 1;
        v72 = 0;
      }
      v47 = *v44;
      if ( *v44 == v26 )
      {
        break;
      }
      if ( *(__int64 **)(v47 + 8) != v44 )
      {
        goto LABEL_64;
      }
      v51 = (__int64 **)v44[1];
      if ( *v51 != v44 )
      {
        goto LABEL_64;
      }
      *v51 = (__int64 *)v47;
      *(_QWORD *)(v47 + 8) = v51;
      v52 = *(__int64 ***)(a1 + 56);
      if ( *v52 != (__int64 *)v26 )
      {
        goto LABEL_64;
      }
      *v44 = v26;
      v44[1] = (__int64)v52;
      *v52 = v44;
      *(_QWORD *)(a1 + 56) = v44;
      if ( (__int64 *)v47 == v66 )
      {
        break;
      }
      v44 = (__int64 *)v47;
    }
    while ( v46 );
    if ( !v45 )
    {
LABEL_23:
      v10 = 0LL;
    }
    else if ( v10 )
    {
      goto LABEL_34;
    }
    if ( *(_BYTE *)(a1 + 215) )
    {
      v27 = *(VIDMM_GLOBAL **)a1;
      *(_BYTE *)(a1 + 215) = 0;
      *(_QWORD *)(a1 + 120) = *((_QWORD *)v27 + 571);
    }
    if ( !v11 || *(_QWORD *)(*(_QWORD *)a1 + 4568LL) - *(_QWORD *)(a1 + 120) < qword_14008C5E8 )
    {
      v28 = a1 + 32;
      if ( *(_QWORD *)(a1 + 32) == a1 + 32 )
      {
        goto LABEL_58;
      }
      v29 = *(VIDMM_GLOBAL **)a1;
      v30 = *(__int64 **)(a1 + 32);
      v70 = 1;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v29 + 5162, 0);
      *((_QWORD *)v29 + 5163) = KeGetCurrentThread();
      v63 = *((_DWORD *)v29 + 10334);
      *((_QWORD *)v29 + 5163) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v29 + 5162, 0);
      KeLeaveCriticalRegion();
      v31 = 0;
      v32 = v30;
      do
      {
        v10 = v30;
        if ( v63
          && (v57 = v30[4], *(_BYTE *)(v57 + 24))
          && *(_DWORD *)(v57 + 48) == 203
          && (**(_DWORD **)(*(_QWORD *)(v57 + 64) + 96LL) & 0x20000) != 0 )
        {
          v33 = v70;
        }
        else
        {
          v33 = 0;
          v31 = 1;
          v70 = 0;
        }
        v34 = *v30;
        if ( *v30 == v28 )
        {
          break;
        }
        if ( *(__int64 **)(v34 + 8) != v30 )
        {
          goto LABEL_64;
        }
        v53 = (__int64 **)v30[1];
        if ( *v53 != v30 )
        {
          goto LABEL_64;
        }
        *v53 = (__int64 *)v34;
        *(_QWORD *)(v34 + 8) = v53;
        v54 = *(__int64 ***)(a1 + 40);
        if ( *v54 != (__int64 *)v28 )
        {
          goto LABEL_64;
        }
        *v30 = v28;
        v30[1] = (__int64)v54;
        *v54 = v30;
        *(_QWORD *)(a1 + 40) = v30;
        if ( (__int64 *)v34 == v32 )
        {
          break;
        }
        v30 = (__int64 *)v34;
      }
      while ( v33 );
      if ( !v31 )
      {
LABEL_58:
        v10 = 0LL;
      }
      else if ( v10 )
      {
        goto LABEL_34;
      }
    }
    *(_BYTE *)(a1 + 215) = 1;
    goto LABEL_37;
  }
  v10 = *(__int64 **)(a1 + 32);
  v50 = a1 + 32;
  while ( v10 != (__int64 *)v50 )
  {
    if ( (v10[14] & 0x18) == 0x18 )
    {
      if ( !v10 )
      {
        goto LABEL_69;
      }
LABEL_34:
      v5 = (_QWORD *)v10[4];
      v35 = v10 + 4;
      v6 = v10[12];
      if ( (__int64 *)v5[1] == v10 + 4 )
      {
        v36 = *v5;
        if ( *(_QWORD **)(*v5 + 8LL) == v5 )
        {
          *v35 = v36;
          *(_QWORD *)(v36 + 8) = v35;
          *v5 = 0LL;
          v5[1] = 0LL;
          goto LABEL_37;
        }
      }
LABEL_64:
      __fastfail(3u);
    }
    v10 = (__int64 *)*v10;
  }
  v10 = 0LL;
LABEL_69:
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v50) + 24) = *(unsigned __int8 *)(a1 + 213);
    WdLogGlobalForLineNumber = 1191;
  }
LABEL_37:
  *(_QWORD *)(a1 + 16) = v6;
  *(_QWORD *)(a1 + 192) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 184), 0);
  KeLeaveCriticalRegion();
  *a2 = v10;
  *a3 = v5;
  *a4 = v6;
  return v7;
}
