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
  __int64 v7; // r8
  NTSTATUS v8; // edi
  __int64 ProcessId; // rax
  _QWORD *v11; // rax
  __int64 v12; // r8
  volatile signed __int32 ***v13; // rax
  __int64 v14; // rdx
  volatile signed __int32 ****v15; // rcx
  volatile signed __int32 **v16; // rcx
  __int64 v17; // rcx
  volatile signed __int32 *v18; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 **v19; // [rsp+38h] [rbp-40h]
  _OWORD v20[3]; // [rsp+40h] [rbp-38h] BYREF

  v19 = &v18;
  *(_QWORD *)&v20[0] = 0LL;
  v18 = (volatile signed __int32 *)&v18;
  v2 = a1;
  v3 = SmpKnownSubSysTable + 24LL * (a1 & 0x1F);
  *((_QWORD *)&v20[0] + 1) = v3;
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
            SmpWaitForStatusChange(v17, 0, (int *)v20);
            if ( (*(_BYTE *)(v5 + 8) & 4) != 0 )
            {
              SmpDereferenceKnownSubSys((volatile signed __int32 *)v5);
              goto LABEL_2;
            }
            SmpDereferenceKnownSubSys((volatile signed __int32 *)v5);
          }
          v12 = *(_QWORD *)(v5 + 72);
          v13 = (volatile signed __int32 ***)(v5 + 72);
          _InterlockedOr((volatile signed __int32 *)(v5 + 8), 4u);
          v14 = *(_QWORD *)(v5 + 72);
          if ( *(_QWORD *)(v14 + 8) != v5 + 72
            || (v15 = *(volatile signed __int32 *****)(v5 + 80), *v15 != v13)
            || (*v15 = (volatile signed __int32 ***)v14,
                *(_QWORD *)(v14 + 8) = v15,
                v16 = v19,
                *v19 != (volatile signed __int32 *)&v18) )
          {
LABEL_10:
            __fastfail(3u);
          }
          *(_QWORD *)(v5 + 80) = v19;
          *v13 = &v18;
          *v16 = (volatile signed __int32 *)v13;
          v19 = (volatile signed __int32 **)(v5 + 72);
          if ( v12 == v3 || *(_DWORD *)(v12 - 8) != a1 )
          {
            goto LABEL_6;
          }
          v5 = v12 - 72;
        }
      }
      break;
    }
  }
LABEL_6:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 16));
  v6 = v18;
  if ( v18 != (volatile signed __int32 *)&v18 )
  {
    if ( SmpSessionIdIsInitialSessions(a1) )
    {
      LOBYTE(v7) = 1;
      v20[0] = 0LL;
      SmpSetCoreProcessIds(a1, (volatile signed __int32 **)v20, v7);
      v6 = v18;
    }
    while ( 1 )
    {
      if ( *((volatile signed __int32 ***)v6 + 1) != &v18 )
      {
        goto LABEL_10;
      }
      v11 = *(_QWORD **)v6;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v6 + 8LL) != v6 )
      {
        goto LABEL_10;
      }
      v18 = *(volatile signed __int32 **)v6;
      v11[1] = &v18;
      v8 = NtTerminateProcess(*((HANDLE *)v6 - 5), 0);
      if ( ((v8 + 0x80000000) & 0x80000000) == 0 && v8 != STATUS_PROCESS_IS_TERMINATING )
      {
        break;
      }
      v8 = NtWaitForSingleObject(*((HANDLE *)v6 - 5), 0, 0LL);
      if ( v8 < 0 )
      {
        goto LABEL_17;
      }
LABEL_13:
      SmpDereferenceKnownSubSys(v6 - 18);
      v6 = v18;
      if ( v18 == (volatile signed __int32 *)&v18 )
      {
        return 0LL;
      }
    }
    ProcessId = SmpGetProcessId(*((void **)v6 - 5));
    SmLogFailureInt("SmpTerminateProcessAndWait", 91, ProcessId, 0LL, v8);
LABEL_17:
    SmLogFailureInt("SmpTerminateCSR", 221, *((unsigned int *)v6 - 12), v2, v8);
    goto LABEL_13;
  }
  return 0LL;
}
