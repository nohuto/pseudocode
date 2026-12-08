/*
 * XREFs of SmpTerminateCSR
 * Callers:
 *     SmpDestroyControlBlock
 *     SmpStartCsr
 *     SmpStopCsr
 * Callees:
 *     SmLogFailureInt
 *     SmpCheckSubSysStatus
 *     SmpDereferenceKnownSubSys
 *     SmpGetProcessId
 *     SmpSessionIdIsInitialSessions
 *     SmpSetCoreProcessIds
 *     SmpWaitForStatusChange
 */

__int64 __fastcall SmpTerminateCSR(unsigned int a1)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  _QWORD *i; // rax
  __int64 v5; // r14
  volatile signed __int32 *v6; // rbx
  NTSTATUS v7; // edi
  __int64 ProcessId; // rax
  _QWORD *v10; // rax
  __int64 v11; // r8
  volatile signed __int32 ***v12; // rax
  __int64 v13; // rdx
  volatile signed __int32 ****v14; // rcx
  volatile signed __int32 **v15; // rcx
  __int64 v16; // rcx
  volatile signed __int32 *v17; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 **v18; // [rsp+38h] [rbp-40h]
  _OWORD v19[3]; // [rsp+40h] [rbp-38h] BYREF

  v18 = &v17;
  *(_QWORD *)&v19[0] = 0LL;
  v17 = (volatile signed __int32 *)&v17;
  v2 = a1;
  v3 = SmpKnownSubSysTable + 24LL * (a1 & 0x1F);
  *((_QWORD *)&v19[0] + 1) = v3;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v3 + 16));
LABEL_2:
  for ( i = *(_QWORD **)v3; i != (_QWORD *)v3; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i - 2) == a1 )
    {
      v5 = (__int64)(i - 9);
      if ( i != (_QWORD *)72 )
      {
        while ( 1 )
        {
          if ( !(unsigned int)SmpCheckSubSysStatus(v5) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v5);
            SmpWaitForStatusChange(v16, 0, (int *)v19);
            if ( (*(_BYTE *)(v5 + 8) & 4) != 0 )
            {
              SmpDereferenceKnownSubSys((volatile signed __int32 *)v5);
              goto LABEL_2;
            }
            SmpDereferenceKnownSubSys((volatile signed __int32 *)v5);
          }
          v11 = *(_QWORD *)(v5 + 72);
          v12 = (volatile signed __int32 ***)(v5 + 72);
          _InterlockedOr((volatile signed __int32 *)(v5 + 8), 4u);
          v13 = *(_QWORD *)(v5 + 72);
          if ( *(_QWORD *)(v13 + 8) != v5 + 72
            || (v14 = *(volatile signed __int32 *****)(v5 + 80), *v14 != v12)
            || (*v14 = (volatile signed __int32 ***)v13,
                *(_QWORD *)(v13 + 8) = v14,
                v15 = v18,
                *v18 != (volatile signed __int32 *)&v17) )
          {
LABEL_10:
            __fastfail(3u);
          }
          *(_QWORD *)(v5 + 80) = v18;
          *v12 = &v17;
          *v15 = (volatile signed __int32 *)v12;
          v18 = (volatile signed __int32 **)(v5 + 72);
          if ( v11 == v3 || *(_DWORD *)(v11 - 8) != a1 )
          {
            goto LABEL_6;
          }
          v5 = v11 - 72;
        }
      }
      break;
    }
  }
LABEL_6:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 16));
  v6 = v17;
  if ( v17 != (volatile signed __int32 *)&v17 )
  {
    if ( SmpSessionIdIsInitialSessions(a1) )
    {
      v19[0] = 0LL;
      SmpSetCoreProcessIds(a1, (volatile signed __int32 **)v19);
      v6 = v17;
    }
    while ( 1 )
    {
      if ( *((volatile signed __int32 ***)v6 + 1) != &v17 )
      {
        goto LABEL_10;
      }
      v10 = *(_QWORD **)v6;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v6 + 8LL) != v6 )
      {
        goto LABEL_10;
      }
      v17 = *(volatile signed __int32 **)v6;
      v10[1] = &v17;
      v7 = NtTerminateProcess(*((HANDLE *)v6 - 5), 0);
      if ( ((v7 + 0x80000000) & 0x80000000) == 0 && v7 != STATUS_PROCESS_IS_TERMINATING )
      {
        break;
      }
      v7 = NtWaitForSingleObject(*((HANDLE *)v6 - 5), 0, 0LL);
      if ( v7 < 0 )
      {
        goto LABEL_17;
      }
LABEL_13:
      SmpDereferenceKnownSubSys(v6 - 18);
      v6 = v17;
      if ( v17 == (volatile signed __int32 *)&v17 )
      {
        return 0LL;
      }
    }
    ProcessId = SmpGetProcessId(*((void **)v6 - 5));
    SmLogFailureInt("SmpTerminateProcessAndWait", 91, ProcessId, 0LL, v7);
LABEL_17:
    SmLogFailureInt("SmpTerminateCSR", 221, *((unsigned int *)v6 - 12), v2, v7);
    goto LABEL_13;
  }
  return 0LL;
}
