/*
 * XREFs of SignalManagerGetSignal @ 0x140024BF0
 * Callers:
 *     StateMachineRun @ 0x14003DC90 (StateMachineRun.c)
 * Callees:
 *     SignalManagerClearSignal @ 0x140024ED0 (SignalManagerClearSignal.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 */

__int64 __fastcall SignalManagerGetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  __int64 i; // rcx
  __int64 v11; // r12
  int v12; // r13d
  __int64 result; // rax
  int v14; // eax
  char *v15; // rax
  __int128 v16; // xmm0
  char *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // xmm1_8
  bool v20; // zf
  __int64 j; // r9
  int v22; // ecx
  _QWORD *v23; // r8
  _DWORD *OwningThread; // rax
  _QWORD *LockSemaphore; // rax
  __int64 v26; // xmm1_8

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *a5 = -1;
  RtlEnterCriticalSection(CriticalSection);
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v11 = *(unsigned int *)(a3 + 12 * i);
    v12 = *((_DWORD *)CriticalSection[1].OwningThread + v11);
    if ( v12 )
    {
      v14 = *(_DWORD *)(a3 + 12 * i + 8);
      if ( (v14 & 1) == 0 )
      {
        *a5 = i;
        if ( (v14 & 2) != 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              30LL,
              &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
              (unsigned int)v11,
              v12);
          }
          LockSemaphore = CriticalSection[1].LockSemaphore;
          v26 = LockSemaphore[3 * v11 + 2];
          *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v11];
          *(_QWORD *)(a6 + 16) = v26;
        }
        else
        {
          v15 = (char *)CriticalSection[1].LockSemaphore;
          v16 = *(_OWORD *)&v15[24 * v11];
          v17 = &v15[24 * v11];
          v18 = *(_QWORD *)(a4 + 8 * v11);
          v19 = *((_QWORD *)v17 + 2);
          *(_OWORD *)a6 = v16;
          v20 = (*(_BYTE *)(v18 + 8) & 2) == 0;
          *(_QWORD *)(a6 + 16) = v19;
          if ( v20 )
          {
            SignalManagerClearSignal(CriticalSection);
          }
          else
          {
            v23 = *(_QWORD **)(a6 + 16);
            if ( v23 )
            {
              *(_OWORD *)v17 = *(_OWORD *)v23;
              *((_QWORD *)v17 + 2) = v23[2];
              HeapFree(NtCurrentPeb()->ProcessHeap, 0, v23);
            }
            OwningThread = CriticalSection[1].OwningThread;
            *(_QWORD *)(a6 + 16) = 0LL;
            --OwningThread[v11];
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              31LL,
              &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
              (unsigned int)v11,
              v12);
          }
        }
        RtlLeaveCriticalSection(CriticalSection);
        for ( j = 0LL; (unsigned int)j < CriticalSection[1].LockCount; j = (unsigned int)(j + 1) )
          *(_DWORD *)(*(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread)) + 4 * j) = *((_DWORD *)CriticalSection[1].OwningThread + j);
        *(_DWORD *)(*(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread)) + 4 * v11) = v12;
        v22 = (int)CriticalSection[3].OwningThread;
        result = (unsigned int)(v22 + 1);
        LODWORD(CriticalSection[3].OwningThread) = result;
        if ( v22 == 7 )
          LODWORD(CriticalSection[3].OwningThread) = 0;
        return result;
      }
    }
  }
  RtlLeaveCriticalSection(CriticalSection);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    return WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
  return result;
}
