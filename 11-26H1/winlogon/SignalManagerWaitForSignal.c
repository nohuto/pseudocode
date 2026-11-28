/*
 * XREFs of SignalManagerWaitForSignal @ 0x14002BC20
 * Callers:
 *     StateMachineRun @ 0x14003DC90 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

NTSTATUS __fastcall SignalManagerWaitForSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  int v6; // esi
  CMachine *v10; // rcx
  __int64 i; // rax
  _DWORD *OwningThread; // rcx
  __int64 v13; // r8
  int v14; // r9d
  _QWORD *LockSemaphore; // rax
  __int64 v16; // xmm1_8
  NTSTATUS result; // eax
  DWORD LastError; // eax

  v6 = 0;
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *a5 = -1;
LABEL_2:
  v10 = WPP_GLOBAL_Control;
LABEL_3:
  if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 2) != 0 && *((_BYTE *)v10 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v10 + 2), 25LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
LABEL_7:
  RtlEnterCriticalSection(CriticalSection);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a2 )
    {
LABEL_13:
      result = RtlLeaveCriticalSection(CriticalSection);
      if ( v6 )
        return result;
      if ( WaitForSingleObject(CriticalSection[1].DebugInfo, 0xFFFFFFFF) )
      {
        LastError = GetLastError();
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Bu,
            (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
            LastError);
        }
        Sleep(0x3E8u);
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_7;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
        goto LABEL_2;
      }
      goto LABEL_3;
    }
    OwningThread = CriticalSection[1].OwningThread;
    v13 = *(unsigned int *)(a3 + 12 * i);
    *a5 = i;
    v14 = OwningThread[v13];
    if ( v14 )
      break;
  }
  LockSemaphore = CriticalSection[1].LockSemaphore;
  v6 = 1;
  v16 = LockSemaphore[3 * v13 + 2];
  *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v13];
  *(_QWORD *)(a6 + 16) = v16;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
  {
    goto LABEL_13;
  }
  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, v14);
  return RtlLeaveCriticalSection(CriticalSection);
}
