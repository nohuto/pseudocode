/*
 * XREFs of RtlQueryProcessLockInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlIsAnyDebuggerPresent
 *     RtlpCommitQueryDebugInfo
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlQueryProcessLockInformation(PRTL_DEBUG_INFORMATION a1)
{
  int v2; // edi
  char *DebugInfo; // rax
  _RTL_DEBUG_INFORMATION *v4; // r14
  _QWORD *v5; // r15
  _UNKNOWN **v6; // r12
  _UNKNOWN **v7; // r13
  char *v8; // rax
  __int16 v9; // dx
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx
  SIZE_T OffsetFree; // rax
  bool v14; // [rsp+C8h] [rbp+10h]

  v2 = 0;
  DebugInfo = RtlpCommitQueryDebugInfo(a1, 8u);
  v4 = (_RTL_DEBUG_INFORMATION *)DebugInfo;
  if ( !DebugInfo )
  {
    return 3221225495LL;
  }
  *(_DWORD *)DebugInfo = 0;
  v14 = 0;
  RtlAcquireSRWLockShared(&RtlCriticalSectionLock);
  v5 = RtlCriticalSectionList;
  v6 = (_UNKNOWN **)RtlCriticalSectionList;
  while ( v6 != &RtlCriticalSectionList )
  {
    v7 = v6 - 2;
    v8 = RtlpCommitQueryDebugInfo(a1, 0x30u);
    if ( !v8 )
    {
      v2 = -1073741801;
      break;
    }
    *(_OWORD *)v8 = 0LL;
    *((_OWORD *)v8 + 1) = 0LL;
    *((_OWORD *)v8 + 2) = 0LL;
    *(_QWORD *)v8 = v7[1];
    v9 = *(_WORD *)v7;
    *((_WORD *)v8 + 4) = *(_WORD *)v7;
    *((_WORD *)v8 + 5) = *((_WORD *)v7 + 1);
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        v11 = v7[1];
        *((_DWORD *)v8 + 7) = *(_DWORD *)(v11[11] + 36LL);
        *((_QWORD *)v8 + 2) = v11[9];
        *((_DWORD *)v8 + 6) = *((_DWORD *)v11 + 17);
        *((_DWORD *)v8 + 10) = *((_DWORD *)v11 + 12);
        *((_DWORD *)v8 + 11) = *((_DWORD *)v11 + 16);
      }
      else if ( RtlIsAnyDebuggerPresent() )
      {
        __debugbreak();
      }
    }
    else
    {
      v10 = v7[1];
      *((_QWORD *)v8 + 2) = v10[2];
      *((_DWORD *)v8 + 6) = *((_DWORD *)v10 + 2);
      *((_DWORD *)v8 + 9) = *((_DWORD *)v10 + 3);
      *((_DWORD *)v8 + 7) = *((_DWORD *)v7 + 9);
      *((_DWORD *)v8 + 8) = *((_DWORD *)v7 + 8);
    }
    ++LODWORD(v4->SectionHandleClient);
    v6 = (_UNKNOWN **)*v6;
    if ( v6 == v5 )
    {
      v2 = -1073741595;
      break;
    }
    if ( v14 )
    {
      v5 = (_QWORD *)*v5;
    }
    v14 = !v14;
  }
  RtlReleaseSRWLockShared(&RtlCriticalSectionLock);
  if ( v2 < 0 )
  {
    OffsetFree = a1->OffsetFree;
    if ( v4 == (PRTL_DEBUG_INFORMATION)((char *)a1 + OffsetFree - 8) )
    {
      a1->OffsetFree = OffsetFree - 8;
    }
  }
  else
  {
    a1->Locks = (PRTL_PROCESS_LOCKS)v4;
  }
  return (unsigned int)v2;
}
