/*
 * XREFs of ?StartPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 * Callers:
 *     ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 *     ?StartPnPTransition@DXGSESSIONMGR@@QEAAPEAXPEAX_KAEAU_GUID@@PEA_K@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

void __fastcall DXGSESSIONDATA::StartPnPTransitionOnSession(DXGSESSIONDATA *this, struct _PNP_TRANS_TOKEN *a2)
{
  unsigned int v2; // r9d
  struct _PNP_TRANS_TOKEN *v3; // rsi
  unsigned int v4; // ebp
  DXGSESSIONDATA *v5; // rdi
  char v6; // r15
  unsigned int i; // r8d
  int v8; // ebx
  char v9; // r14
  __int64 CurrentProcess; // rax
  int v11; // eax
  SIZE_T v12; // rax
  unsigned __int64 v13; // kr00_8
  char *v14; // rax
  char *v15; // r14
  __int64 v16; // rbx
  unsigned int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r9
  _QWORD *v22; // r8
  char *v23; // rdx
  __int64 v24; // r9
  char **v25; // r8
  char *v26; // rax
  char *v27; // rcx
  __int64 v28; // rbx
  struct _PNP_TRANS_TOKEN **v29; // rdx
  __int64 v30; // rax
  struct _PNP_TRANS_TOKEN *v31; // rcx
  _KEVENT *v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-98h]
  __int64 v34; // [rsp+28h] [rbp-90h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-68h] BYREF

  v2 = *((_DWORD *)this + 4694);
  v3 = a2;
  v4 = v2;
  v5 = this;
  v6 = 1;
  for ( i = 0; i < v2; ++i )
  {
    this = (DXGSESSIONDATA *)(32LL * i);
    a2 = *(struct _PNP_TRANS_TOKEN **)((char *)this + *((_QWORD *)v5 + 2348) + 8);
    if ( a2 )
    {
      if ( a2 == v3 )
      {
        return;
      }
      v6 = 0;
    }
    else
    {
      v4 = i;
    }
  }
  if ( *((_QWORD *)v5 + 2317) )
  {
    v8 = *(_DWORD *)v5;
    memset(&ApcState, 0, sizeof(ApcState));
    v9 = 0;
    CurrentProcess = PsGetCurrentProcess(this, a2);
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v8 )
    {
      v9 = 1;
      KeStackAttachProcess(*((PRKPROCESS *)v5 + 2332), &ApcState);
    }
    _InterlockedIncrement(*((volatile signed __int32 **)v5 + 2317));
    if ( v9 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
  v11 = *((_DWORD *)v5 + 4694);
  if ( v4 == v11 )
  {
    *((_DWORD *)v5 + 4694) = 2 * v11;
    v13 = (unsigned int)(2 * v11);
    v12 = 32 * v13;
    if ( !is_mul_ok(v13, 0x20uLL) )
    {
      v12 = -1LL;
    }
    v14 = (char *)operator new[](v12, 0x4B677844u, POOL_FLAG_PAGED);
    v15 = v14;
    if ( !v14 )
    {
      WdLogSingleEntry2(6LL, *(unsigned int *)v5, *((unsigned int *)v5 + 4694));
      v34 = *((unsigned int *)v5 + 4694);
      v33 = *(unsigned int *)v5;
      WdLogGlobalForLineNumber = 4546;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to expend PnP transition record array for session 0x%I64x (new NumRecords = 0x%I64x).",
        v33,
        v34,
        0LL,
        0LL,
        0LL);
      *((_DWORD *)v5 + 4694) >>= 1;
      return;
    }
    v16 = v4;
    memmove(v14, *((const void **)v5 + 2348), 32LL * v4);
    v17 = 0;
    if ( v4 )
    {
      while ( 1 )
      {
        v18 = *((_QWORD *)v5 + 2348);
        v19 = 32LL * v17;
        v20 = v19 + v18 + 16;
        v21 = *(_QWORD *)v20;
        if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
        {
          break;
        }
        v22 = *(_QWORD **)(v18 + v19 + 24);
        if ( *v22 != v20 )
        {
          break;
        }
        *v22 = v21;
        v23 = &v15[v19];
        *(_QWORD *)(v21 + 8) = v22;
        v24 = *(_QWORD *)&v15[v19 + 8];
        v25 = *(char ***)(v24 + 32);
        if ( *v25 != (char *)(v24 + 24) )
        {
          break;
        }
        *((_QWORD *)v23 + 2) = v24 + 24;
        v26 = &v15[v19 | 0x10];
        *((_QWORD *)v23 + 3) = v25;
        ++v17;
        *v25 = v26;
        *(_QWORD *)(v24 + 32) = v26;
        if ( v17 >= v4 )
        {
          goto LABEL_23;
        }
      }
LABEL_28:
      __fastfail(3u);
    }
LABEL_23:
    v27 = (char *)*((_QWORD *)v5 + 2348);
    if ( v27 != (char *)v5 + 18792 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v27);
    }
    *((_QWORD *)v5 + 2348) = v15;
  }
  else
  {
    v16 = v4;
  }
  v28 = 32 * v16;
  *(_QWORD *)(v28 + *((_QWORD *)v5 + 2348)) = v5;
  *(_QWORD *)(v28 + *((_QWORD *)v5 + 2348) + 8) = v3;
  v29 = (struct _PNP_TRANS_TOKEN **)*((_QWORD *)v3 + 4);
  if ( *v29 != (struct _PNP_TRANS_TOKEN *)((char *)v3 + 24) )
  {
    goto LABEL_28;
  }
  v30 = *((_QWORD *)v5 + 2348);
  *(_QWORD *)(v28 + v30 + 24) = v29;
  v31 = (struct _PNP_TRANS_TOKEN *)(v28 + v30 + 16);
  *(_QWORD *)v31 = (char *)v3 + 24;
  *v29 = v31;
  *((_QWORD *)v3 + 4) = v31;
  ++*((_DWORD *)v3 + 1);
  v32 = (_KEVENT *)*((_QWORD *)v5 + 2346);
  if ( v32 )
  {
    if ( v6 )
    {
      KeResetEvent(v32);
    }
  }
}
