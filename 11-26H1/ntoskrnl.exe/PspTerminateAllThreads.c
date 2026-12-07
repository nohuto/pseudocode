/*
 * XREFs of PspTerminateAllThreads
 * Callers:
 *     NtTerminateProcess
 *     PspTerminateProcess
 * Callees:
 *     DbgkClearProcessDebugObject
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeFlushProcessWriteBuffers
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetNextProcessThread
 *     PsGetProcessServerSilo
 *     PspCatchCriticalBreak
 *     PspGetPreviousProcessThread
 *     PspRundownSingleProcess
 *     PspTerminateThreadByPointer
 */

__int64 __fastcall PspTerminateAllThreads(PRKPROCESS PROCESS, __int64 a2, int a3, char a4)
{
  _KPROCESS *v8; // r13
  _EX_RUNDOWN_REF *PreviousProcessThread; // rax
  __int64 v10; // rbp
  unsigned int v11; // esi
  unsigned int v12; // ebx
  int v13; // r14d
  _EX_RUNDOWN_REF *i; // rax
  _EX_RUNDOWN_REF *v15; // rbp
  ULONG v16; // edx
  _EJOB *ProcessServerSilo; // rax
  _EX_RUNDOWN_REF *Object; // [rsp+70h] [rbp+8h]

  if ( (PROCESS[1].DirectoryTableBase & 0x200000000000LL) != 0 )
  {
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)PROCESS);
    PspCatchCriticalBreak(0, PROCESS, (const char *)&PROCESS[1].SecureState, ProcessServerSilo, a3);
  }
  v8 = *(_KPROCESS **)(a2 + 184);
  PreviousProcessThread = (_EX_RUNDOWN_REF *)PspGetPreviousProcessThread((__int64)PROCESS, 0LL);
  v10 = (__int64)PreviousProcessThread;
  v11 = 290;
  if ( PreviousProcessThread )
  {
    v12 = (2 * (a4 & 1)) | ((a4 & 2) != 0) | ((a4 & 4) != 0 ? 4 : 0);
    if ( (a4 & 2) != 0 )
    {
      v11 = -1073741558;
      v16 = 1850045264;
    }
    else
    {
      Object = PreviousProcessThread;
      v11 = 0;
      ObfReferenceObjectWithTag(PreviousProcessThread, 'eTsP');
      v13 = 0;
      do
      {
        if ( v10 != a2 )
        {
          if ( (v12 & 4) != 0 )
          {
            v12 = v12 & 0xFFFFFFF7 | ((*(_DWORD *)(v10 + 1444) & 0x40) != 0 ? 8 : 0);
          }
          else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v10 + 1416)) )
          {
            v12 |= 8u;
          }
          else
          {
            v12 = (((unsigned __int8)(16 * _interlockedbittestandset((volatile signed __int32 *)(v10 + 1440), 0xFu)) ^ (unsigned __int8)v12) & 0x10 ^ v12) & 0xFFFFFFF7;
          }
          if ( (v12 & 8) != 0 )
          {
            ++v13;
            PspTerminateThreadByPointer(v10, a3, 0);
          }
        }
        v10 = PspGetPreviousProcessThread((__int64)PROCESS, (_QWORD *)v10);
      }
      while ( v10 );
      if ( v13 && PROCESS == v8 )
      {
        KeFlushProcessWriteBuffers(0);
      }
      for ( i = (_EX_RUNDOWN_REF *)PsGetNextProcessThread((__int64)PROCESS, 0LL);
            ;
            i = (_EX_RUNDOWN_REF *)PsGetNextProcessThread((__int64)PROCESS, v15) )
      {
        v15 = i;
        if ( i != (_EX_RUNDOWN_REF *)a2 && (v12 & 4) == 0 && (i[180].Count & 0x8000) == 0 )
        {
          ExReleaseRundownProtection_0(i + 177);
        }
        if ( v15 == Object )
        {
          break;
        }
      }
      ObfDereferenceObjectWithTag(v15, 'nEsP');
      v16 = 1700033360;
      PreviousProcessThread = Object;
    }
    ObfDereferenceObjectWithTag(PreviousProcessThread, v16);
    if ( (v12 & 2) != 0 && *(PRKPROCESS *)(a2 + 544) == PROCESS )
    {
      PspTerminateThreadByPointer(a2, a3, 0);
    }
  }
  if ( PROCESS != v8 && a3 == 1073807364 )
  {
    DbgkClearProcessDebugObject(PROCESS, 0LL);
  }
  if ( (v11 == 290 || PROCESS[1].UserTime && PROCESS != v8) && !PspRundownSingleProcess(PROCESS, 0) && v11 == 290 )
  {
    return (unsigned int)-1073741558;
  }
  return v11;
}
