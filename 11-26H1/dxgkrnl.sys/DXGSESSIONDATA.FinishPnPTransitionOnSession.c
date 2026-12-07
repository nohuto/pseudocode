/*
 * XREFs of ?FinishPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 * Callers:
 *     ?CompletePnPTransition@DXGSESSIONMGR@@QEAAXPEAX@Z
 *     ?FinishPnPTransitionOnSession@DXGSESSIONMGR@@QEAAXPEAXK@Z
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONDATA::FinishPnPTransitionOnSession(DXGSESSIONDATA *this, struct _PNP_TRANS_TOKEN *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  DXGSESSIONDATA *v5; // rsi
  char v6; // r14
  __int64 v7; // r8
  int v8; // ebx
  char v9; // r15
  __int64 CurrentProcess; // rax
  NTSTATUS updated; // eax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // rax
  unsigned int i; // edi
  char v19; // dl
  _BYTE ExplicitScope[56]; // [rsp+50h] [rbp-68h] BYREF

  v3 = 0;
  v4 = *((unsigned int *)this + 4694);
  v5 = this;
  v6 = 1;
  if ( (_DWORD)v4 )
  {
    v7 = *((_QWORD *)this + 2348);
    do
    {
      this = *(DXGSESSIONDATA **)(v7 + 32LL * v3 + 8);
      if ( this )
      {
        if ( this == a2 )
        {
          break;
        }
        v6 = 0;
      }
      ++v3;
    }
    while ( v3 < (unsigned int)v4 );
  }
  if ( *((_QWORD *)v5 + 2317) )
  {
    v8 = *(_DWORD *)v5;
    memset(&ExplicitScope[8], 0, 48);
    v9 = 0;
    CurrentProcess = PsGetCurrentProcess(this, v4);
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v8 )
    {
      v9 = 1;
      KeStackAttachProcess(*((PRKPROCESS *)v5 + 2332), (PRKAPC_STATE)&ExplicitScope[8]);
    }
    _InterlockedIncrement(*((volatile signed __int32 **)v5 + 2317));
    if ( v9 )
    {
      KeUnstackDetachProcess((PRKAPC_STATE)&ExplicitScope[8]);
    }
  }
  if ( *((_BYTE *)a2 + 73) )
  {
    *(_DWORD *)ExplicitScope = *(_DWORD *)v5;
    updated = ZwUpdateWnfStateData(
                &WNF_DX_REMOTE_ADAPTER_START,
                (char *)a2 + 56,
                0x10u,
                0LL,
                (PCSID)ExplicitScope,
                0,
                0);
    if ( updated < 0 )
    {
      v12 = updated;
      WdLogSingleEntry2(2LL, *(unsigned int *)ExplicitScope, updated);
      WdLogGlobalForLineNumber = 4677;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to send Remote Adapter Start WNF in session 0x%I64x, (Status=0x%I64x)",
        *(unsigned int *)ExplicitScope,
        v12,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v3 < *((_DWORD *)v5 + 4694) )
  {
    v13 = 32LL * v3;
    *(_QWORD *)(v13 + *((_QWORD *)v5 + 2348) + 8) = 0LL;
    v14 = *((_QWORD *)v5 + 2348);
    v15 = v13 + v14 + 16;
    v16 = *(_QWORD *)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 || (v17 = *(_QWORD **)(v13 + v14 + 24), *v17 != v15) )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    --*((_DWORD *)a2 + 1);
    if ( *((_QWORD *)v5 + 2346) )
    {
      if ( v6 )
      {
        for ( i = v3 + 1; ; ++i )
        {
          v19 = 0;
          if ( i >= *((_DWORD *)v5 + 4694) )
          {
            break;
          }
          if ( !*(_QWORD *)(*((_QWORD *)v5 + 2348) + 32LL * i + 8) )
          {
            v19 = v6;
          }
          v6 = v19;
          if ( !v19 )
          {
            return;
          }
        }
        KeSetEvent(*((PRKEVENT *)v5 + 2346), 0, 0);
      }
    }
  }
}
